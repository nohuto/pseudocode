/*
 * XREFs of NtfsInitializeDevice @ 0x1C015DFFC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0036474 (NtfsInitializeReservedBuffer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C005CE88 (NtfsInitializeReservedHeader.c)
 *     NtfsGetDiskProperties @ 0x1C00CF388 (NtfsGetDiskProperties.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsInitializeVcb @ 0x1C015D59C (NtfsInitializeVcb.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C015E280 (NtfsInitializePerVolumeTelemetry.c)
 *     FsLibIoPerfInitializeVolumeData @ 0x1C015E460 (FsLibIoPerfInitializeVolumeData.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C015E6A0 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C015E718 (NtfsDetermineVirtualDisk.c)
 *     NtfsInitializeRemovableDevice @ 0x1C015EBC8 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C015ECC4 (NtfsGetDiskGeometry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *DeviceObject)
{
  int v5; // edi
  NTSTATUS result; // eax
  PDEVICE_OBJECT v11; // rcx
  unsigned int v12; // eax
  char *v13; // rsi
  _DWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  PDEVICE_OBJECT v17; // rcx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // ebx
  __int64 v22; // r13
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int16 v26; // ax
  PDEVICE_OBJECT v27; // rdx
  unsigned int v28; // r8d
  __int64 CalloutStack; // rax
  PVOID PoolWithTag; // rax
  unsigned __int32 v31; // edx
  int v32; // [rsp+50h] [rbp-31h] BYREF
  __int64 v33; // [rsp+58h] [rbp-29h] BYREF
  int v34; // [rsp+60h] [rbp-21h] BYREF
  __int64 v35; // [rsp+64h] [rbp-1Dh]
  int v36; // [rsp+6Ch] [rbp-15h]
  __int64 v37; // [rsp+70h] [rbp-11h]
  __int64 v38; // [rsp+78h] [rbp-9h]

  v5 = 0;
  *a4 = 0;
  v33 = 0LL;
  v32 = 0;
  result = IoCreateDevice(DriverObject, 0x2DB0u, 0LL, 8u, 0, 0, DeviceObject);
  if ( result < 0 )
    return result;
  v11 = *DeviceObject;
  v12 = *(_DWORD *)(a3 + 152);
  if ( v12 > *((_DWORD *)*DeviceObject + 38) )
  {
    *((_DWORD *)v11 + 38) = v12;
    v11 = *DeviceObject;
  }
  *((_BYTE *)v11 + 76) = *(_BYTE *)(a3 + 76) + 1;
  v13 = (char *)*DeviceObject + 384;
  *((_QWORD *)*DeviceObject + 8) = v13;
  NtfsSetIrpContextVcb(a1, (__int64)v13);
  NtfsInitializeVcb(v15, v14, (void *)a3, a2);
  LOBYTE(v16) = 1;
  NtfsAcquireExclusiveVcb(a1, v13, v16);
  *a4 = 1;
  v17 = *DeviceObject;
  *(_QWORD *)(a2 + 8) = *DeviceObject;
  *((_DWORD *)v17 + 12) |= 0x8000000u;
  if ( (unsigned __int8)NtfsGetDiskGeometry(a1, a3, v13 + 364, &v33)
    || (dword_1C00A41D0 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)v13 + 1, 0x2000000u);
  }
  v18 = 4096;
  if ( *((_DWORD *)v13 + 92) < 0x1000u )
    v18 = *((_DWORD *)v13 + 92);
  *((_DWORD *)v13 + 94) = v18;
  NtfsInitializeRemovableDevice(a1, v13, a3);
  NtfsGetDiskProperties(a1, a3);
  if ( (*((_DWORD *)v13 + 1) & 0x4000000) != 0 )
  {
    v35 = 0x524F545350534155LL;
    v37 = 1771520LL;
    v38 = 2LL;
    v34 = 28;
    v36 = 3;
    if ( (int)NtfsDeviceIoControl(a1, (_DEVICE_OBJECT *)a3, 0x4D008u, 0, &v34, 0x20u, &v34, 0x20u, 0LL) >= 0 )
      SetFlagInterlocked((unsigned int *)v13 + 6, 0x100u);
  }
  v19 = *(_QWORD *)(a2 + 16);
  v20 = *(_DWORD *)(v19 + 48) >> 8;
  LOBYTE(v20) = BYTE1(*(_DWORD *)(v19 + 48)) & 1;
  NtfsDetermineVirtualDisk(a1, v20, &v32);
  v21 = 0;
  v22 = *(_QWORD *)(a1 + 96);
  v23 = 0x40000LL;
  if ( v32 )
  {
    if ( (v32 & 6) != 4 || (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 || (dword_1C00A41D0 & 0x40000) != 0 )
    {
      _InterlockedIncrement(&dword_1C00A4590);
      SetFlagInterlocked((unsigned int *)(v22 + 4), 0x40000u);
      CalloutStack = KeAllocateCalloutStack(0LL);
      *(_QWORD *)(v22 + 6672) = CalloutStack;
      if ( !CalloutStack )
      {
        v21 = -1073741670;
        *(_QWORD *)(v22 + 6672) = NtfsReserveStackTxfFlush;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_37;
        v28 = 3670542;
        goto LABEL_27;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v22 + 5576) = PoolWithTag;
      if ( !PoolWithTag )
      {
        v21 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_37;
        v28 = 3670556;
        goto LABEL_27;
      }
      memset(PoolWithTag, 0, 0x98uLL);
      NtfsInitializeReservedHeader(*(_QWORD *)(v22 + 5576), 152);
      v31 = *(_DWORD *)(v22 + 356);
      if ( v31 < 0x10000 )
        v31 = 0x10000;
      v21 = NtfsInitializeReservedBuffer(*(_QWORD *)(v22 + 5576) + 128LL, v31);
      if ( v21 >= 0 )
        goto LABEL_10;
    }
    else
    {
      v21 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        v28 = 3670515;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v28);
      }
    }
LABEL_37:
    if ( NtfsStatusDebugFlags
      && (unsigned int)v21 < 0xFFFFFFED
      && v21 != -1073741802
      && v21 != -1073741807
      && (unsigned int)(v21 + 2147483643) > 1
      && v21 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v21, 0x46020Bu);
    }
    NtfsRaiseStatusInternal(a1, v21, 0, 0, 4588043LL);
  }
LABEL_10:
  NtfsAllocateFlushReserveStack(a1, v23);
  v24 = *((_DWORD *)v13 + 91);
  v25 = v33 / v24;
  *((_DWORD *)v13 + 89) = v24;
  *((_QWORD *)v13 + 54) = v25--;
  *((_QWORD *)v13 + 53) = v25;
  if ( v25 <= 16 || v24 > 0x1000 )
  {
    v21 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, 0x46022Fu);
    v24 = *((_DWORD *)v13 + 89);
  }
  *((_DWORD *)v13 + 122) = 0;
  *((_DWORD *)v13 + 120) = v24 - 1;
  *((_DWORD *)v13 + 121) = ~(v24 - 1);
  if ( v24 > 1 )
  {
    do
    {
      ++v5;
      v24 >>= 1;
    }
    while ( v24 > 1 );
    *((_DWORD *)v13 + 122) = v5;
  }
  v26 = *((_WORD *)v13 + 182);
  *((_DWORD *)v13 + 101) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 96) + 488LL);
  *((_WORD *)*DeviceObject + 152) = v26;
  *((_DWORD *)*DeviceObject + 12) |= 0x20000u;
  if ( (dword_1C00A41D0 & 0x1000000) == 0 )
    *((_DWORD *)*DeviceObject + 12) |= 0x40000u;
  v27 = *DeviceObject;
  *((_DWORD *)*DeviceObject + 12) &= ~0x80u;
  FsLibIoPerfInitializeVolumeData(v13, v27, v13 + 10368, (unsigned int)dword_1C00A45FC);
  NtfsInitializePerVolumeTelemetry(v13);
  return v21;
}
