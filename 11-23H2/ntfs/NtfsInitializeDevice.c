/*
 * XREFs of NtfsInitializeDevice @ 0x1C016E480
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0036788 (NtfsInitializeReservedBuffer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C005F0D0 (NtfsInitializeReservedHeader.c)
 *     NtfsGetDiskGeometry @ 0x1C00D0948 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C00D0A70 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C00D0D98 (NtfsGetDiskProperties.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsInitializeVcb @ 0x1C016D244 (NtfsInitializeVcb.c)
 *     NtfsDetermineVirtualDisk @ 0x1C016DCA4 (NtfsDetermineVirtualDisk.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C016E408 (NtfsAllocateFlushReserveStack.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *DeviceObject)
{
  int v5; // edi
  NTSTATUS result; // eax
  unsigned int v11; // ecx
  char *v12; // rsi
  _DWORD *v13; // rdx
  __int64 v14; // rcx
  PDEVICE_OBJECT v15; // rax
  int v16; // ecx
  int v17; // ebx
  __int64 v18; // r13
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // rax
  unsigned int v22; // ecx
  int v23; // eax
  __int16 v24; // ax
  unsigned int v25; // r8d
  __int64 CalloutStack; // rax
  PVOID PoolWithTag; // rax
  unsigned __int32 v28; // edx
  int v29; // [rsp+50h] [rbp-31h] BYREF
  __int64 v30; // [rsp+58h] [rbp-29h] BYREF
  int v31; // [rsp+60h] [rbp-21h] BYREF
  __int64 v32; // [rsp+64h] [rbp-1Dh]
  int v33; // [rsp+6Ch] [rbp-15h]
  __int64 v34; // [rsp+70h] [rbp-11h]
  __int64 v35; // [rsp+78h] [rbp-9h]

  v5 = 0;
  *a4 = 0;
  v30 = 0LL;
  v29 = 0;
  result = IoCreateDevice(DriverObject, 0x2EB0u, 0LL, 8u, 0, 0, DeviceObject);
  if ( result < 0 )
    return result;
  v11 = *(_DWORD *)(a3 + 152);
  if ( v11 > *((_DWORD *)*DeviceObject + 38) )
    *((_DWORD *)*DeviceObject + 38) = v11;
  *((_BYTE *)*DeviceObject + 76) = *(_BYTE *)(a3 + 76) + 1;
  v12 = (char *)*DeviceObject + 384;
  *((_QWORD *)*DeviceObject + 8) = v12;
  NtfsSetIrpContextVcb(a1, (__int64)v12);
  NtfsInitializeVcb(v14, v13, (void *)a3, a2);
  NtfsAcquireExclusiveVcb(a1, (__int64)v12, 1);
  *a4 = 1;
  v15 = *DeviceObject;
  *(_QWORD *)(a2 + 8) = *DeviceObject;
  *((_DWORD *)v15 + 12) |= 0x8000000u;
  if ( NtfsGetDiskGeometry(a1, a3, (__int64)(v12 + 364), &v30)
    || (dword_1C00A81B8 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)v12 + 1, 0x2000000u);
  }
  v16 = 4096;
  if ( *((_DWORD *)v12 + 92) < 0x1000u )
    v16 = *((_DWORD *)v12 + 92);
  *((_DWORD *)v12 + 94) = v16;
  NtfsInitializeRemovableDevice(a1, (__int64)v12, a3);
  NtfsGetDiskProperties(a1, a3);
  if ( (*((_DWORD *)v12 + 1) & 0x4000000) != 0 )
  {
    v32 = 0x524F545350534155LL;
    v34 = 1771520LL;
    v35 = 2LL;
    v31 = 28;
    v33 = 3;
    if ( (int)NtfsDeviceIoControl(a1, (_DEVICE_OBJECT *)a3, 0x4D008u, 0, &v31, 0x20u, &v31, 0x20u, 0LL) >= 0 )
      SetFlagInterlocked((unsigned int *)v12 + 6, 0x100u);
  }
  NtfsDetermineVirtualDisk(a1, BYTE1(*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL)) & 1, &v29);
  v17 = 0;
  v18 = *(_QWORD *)(a1 + 96);
  v19 = 0x40000LL;
  if ( v29 )
  {
    if ( (v29 & 6) != 4 || (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 || (dword_1C00A81B8 & 0x40000) != 0 )
    {
      _InterlockedIncrement(&dword_1C00A8578);
      SetFlagInterlocked((unsigned int *)(v18 + 4), 0x40000u);
      CalloutStack = KeAllocateCalloutStack(0LL);
      *(_QWORD *)(v18 + 6688) = CalloutStack;
      if ( !CalloutStack )
      {
        v17 = -1073741670;
        *(_QWORD *)(v18 + 6688) = NtfsReserveStackTxfFlush;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_37;
        v25 = 3670540;
        goto LABEL_27;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v18 + 5592) = PoolWithTag;
      if ( !PoolWithTag )
      {
        v17 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_37;
        v25 = 3670554;
        goto LABEL_27;
      }
      memset(PoolWithTag, 0, 0x98uLL);
      NtfsInitializeReservedHeader(*(_QWORD *)(v18 + 5592), 152);
      v28 = *(_DWORD *)(v18 + 356);
      if ( v28 < 0x10000 )
        v28 = 0x10000;
      v17 = NtfsInitializeReservedBuffer(*(_QWORD *)(v18 + 5592) + 128LL, v28);
      if ( v17 >= 0 )
        goto LABEL_10;
    }
    else
    {
      v17 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 3670513;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v25);
      }
    }
LABEL_37:
    if ( NtfsStatusDebugFlags
      && (unsigned int)v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && (unsigned int)(v17 + 2147483643) > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x460229u);
    }
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 4588073LL);
  }
LABEL_10:
  NtfsAllocateFlushReserveStack(a1, v19);
  v20 = *((_DWORD *)v12 + 91);
  v21 = v30 / v20;
  *((_DWORD *)v12 + 89) = v20;
  *((_QWORD *)v12 + 54) = v21--;
  *((_QWORD *)v12 + 53) = v21;
  if ( v21 <= 16 || v20 > 0x1000 )
  {
    v17 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, 0x46024Du);
  }
  v22 = *((_DWORD *)v12 + 89);
  *((_DWORD *)v12 + 122) = 0;
  *((_DWORD *)v12 + 120) = v22 - 1;
  *((_DWORD *)v12 + 121) = ~(v22 - 1);
  if ( v22 > 1 )
  {
    do
    {
      v22 >>= 1;
      v23 = ++v5;
    }
    while ( v22 > 1 );
    *((_DWORD *)v12 + 122) = v23;
  }
  v24 = *((_WORD *)v12 + 182);
  *((_DWORD *)v12 + 101) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 96) + 488LL);
  *((_WORD *)*DeviceObject + 152) = v24;
  *((_DWORD *)*DeviceObject + 12) |= 0x20000u;
  if ( (dword_1C00A81B8 & 0x1000000) == 0 )
    *((_DWORD *)*DeviceObject + 12) |= 0x40000u;
  result = v17;
  *((_DWORD *)*DeviceObject + 12) &= ~0x80u;
  return result;
}
