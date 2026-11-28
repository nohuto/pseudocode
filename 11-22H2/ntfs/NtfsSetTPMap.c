/*
 * XREFs of NtfsSetTPMap @ 0x1C02075F0
 * Callers:
 *     NtfsIsNoSpaceForReserve @ 0x1C00D6A00 (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreAllocateClusters @ 0x1C014F470 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00489E4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0iiiii_EtwWriteTransfer @ 0x1C004A250 (McTemplateU0iiiii_EtwWriteTransfer.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C0207F20 (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int128 v4; // rax
  char v5; // r12
  __int64 v6; // rbx
  __int64 v8; // rdi
  char *v9; // r15
  int v10; // esi
  char v11; // cl
  __int64 v12; // rsi
  __int64 v13; // r14
  unsigned __int64 v14; // r8
  ULONG v15; // r9d
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r12d
  int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // r12
  __int64 v25; // r14
  __int64 v26; // rax
  unsigned int v28; // [rsp+60h] [rbp-A8h]
  ULONG v29; // [rsp+64h] [rbp-A4h]
  ULONG StartingIndex; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h]
  char *v32; // [rsp+78h] [rbp-90h]
  PIRP Irp; // [rsp+80h] [rbp-88h] BYREF
  ULONG NumberToSet; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+98h] [rbp-70h]
  unsigned int v37; // [rsp+9Ch] [rbp-6Ch]
  struct _KEVENT Event; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  char *v41; // [rsp+C8h] [rbp-40h]
  unsigned int v42; // [rsp+110h] [rbp+8h]
  __int64 v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]

  *((_QWORD *)&v4 + 1) = a2;
  v44 = a3;
  v43 = *((_QWORD *)&v4 + 1);
  v5 = a4;
  v6 = a3;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = 0LL;
  v32 = 0LL;
  v10 = -1073741697;
  v28 = -1073741697;
  v35 = a3;
  v31 = a3;
  if ( !a3 )
    return 0LL;
  while ( v31 > 0 )
  {
    v11 = *(_BYTE *)(v8 + 488);
    v12 = v43 << v11;
    v39 = v43 << v11;
    v13 = v6 << v11;
    v40 = v6 << v11;
    v14 = *(_QWORD *)(v8 + 8264);
    if ( v43 << v11 < v14 )
      v15 = 0;
    else
      v15 = (v14 != 0) + (unsigned int)((v12 - v14) / *(_QWORD *)(v8 + 8232));
    StartingIndex = v15;
    v16 = v13 + v12 - 1;
    if ( v16 < v14 )
      v42 = 0;
    else
      v42 = (v14 != 0) + (unsigned int)((v16 - v14) / *(_QWORD *)(v8 + 8232));
    NumberToSet = v42 - v15 + 1;
    v29 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v8 + 8216), v15, NumberToSet);
    if ( !v29 )
    {
      v10 = 0;
      v28 = 0;
LABEL_11:
      v17 = v31 - v6;
      v31 = v17;
      v43 += v6;
      if ( v17 < v6 )
        v6 = v17;
      v44 = v6;
      goto LABEL_14;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    v18 = v5 & 1;
    if ( !v18 )
    {
      v19 = *(_DWORD *)(a1 + 16);
      if ( (v19 & 0x80u) != 0
        && v35 == v6
        && (v19 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200) != 0 )
      {
        McTemplateU0iiiii_EtwWriteTransfer(
          *(_QWORD *)(v8 + 296),
          *(_QWORD *)(v8 + 288),
          v43,
          v6,
          *(_QWORD *)(v8 + 288),
          *(_QWORD *)(v8 + 296),
          *(_QWORD *)(v8 + 304));
      }
    }
    if ( !v9 )
    {
      v9 = (char *)ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v32 = v9;
    }
    *(_OWORD *)v9 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
    *((_OWORD *)v9 + 2) = 0LL;
    *(_DWORD *)v9 = 28;
    *((_DWORD *)v9 + 1) = -2147483636;
    *((_DWORD *)v9 + 5) = 32;
    *((_DWORD *)v9 + 6) = 16;
    v41 = v9 + 32;
    *((_QWORD *)v9 + 4) = v12;
    *((_QWORD *)v9 + 5) = v13;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v10 = NtfsDeviceIoControlAsync3(
            a1,
            *(_DEVICE_OBJECT **)(v8 + 224),
            v8,
            v20,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)v9,
            0x30u,
            0,
            1,
            0LL,
            &Irp);
    v28 = v10;
    if ( v10 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v21 = *((_DWORD *)Irp + 12);
      if ( NtfsStatusDebugFlags
        && v21
        && v21 != 294
        && v21 - 298 > 1
        && v21 < 0xFFFFFFED
        && v21 != -1073741802
        && v21 + 2147483643 > 1
        && v21 != -1073741807
        && v21 != 259
        && v21 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v21, 0x45A91u);
      }
      v10 = *((_DWORD *)Irp + 12);
      v28 = v10;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v10 != -1073741637 )
      {
        v22 = *(_DWORD *)(v8 + 8244);
        if ( (v22 & 2) == 0 )
          *(_DWORD *)(v8 + 8244) = v22 | 2;
        if ( v10 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          *((_QWORD *)&v4 + 1) = 704LL * (LockArray_high % NtfsNumberProcessors);
          ++*(_DWORD *)(*((_QWORD *)&v4 + 1) + *(_QWORD *)(v8 + 808) + 504LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x45AA0u);
          v10 = -1073741697;
          v28 = -1073741697;
        }
      }
      v9 = v32;
      v6 = v44;
    }
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v23 = *(_DWORD *)(v8 + 8216);
        if ( v42 == v23 - 1 && v23 > 1 && !_bittest64(*(const signed __int64 **)(v8 + 8224), v42) )
        {
          --v29;
          *(_QWORD *)(v8 + 288) += *(_QWORD *)(v8 + 8272) / (unsigned __int64)*(unsigned int *)(v8 + 356);
        }
        *(_QWORD *)(v8 + 288) += *(_DWORD *)(v8 + 8240) * v29;
        v37 = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(704LL * (v37 % NtfsNumberProcessors) + *(_QWORD *)(v8 + 808) + 600) += v29;
        RtlSetBits((PRTL_BITMAP)(v8 + 8216), StartingIndex, NumberToSet);
        v6 = v44;
        v9 = v32;
      }
      v10 = 0;
      v28 = 0;
    }
    if ( v10 >= 0 )
      goto LABEL_11;
    if ( v6 <= 1 )
      goto LABEL_56;
    v4 = v6;
    v6 /= 2LL;
    v44 = v6;
LABEL_14:
    v5 = a4;
  }
  v18 = v5 & 1;
LABEL_56:
  if ( v31 )
  {
    v6 = v35;
    if ( !v18 )
    {
      v24 = *(_QWORD *)(v8 + 288);
      v25 = v24 + *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 328) - *(_QWORD *)(v8 + 296);
      if ( v25 >= v35 )
      {
        *(_DWORD *)(a1 + 16) |= 0x80u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285450LL);
      }
      if ( (*(_DWORD *)(v8 + 8244) & 1) != 0 )
      {
        BYTE8(v4) = 1;
        NtfsUpdateTPInfo(a1, *((_QWORD *)&v4 + 1));
        v26 = *(_QWORD *)(v8 + 288);
        if ( v26 > v24 && v26 - v24 + v25 >= v6 )
        {
          *(_DWORD *)(a1 + 16) |= 0x80u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285471LL);
        }
      }
    }
  }
  else
  {
    v10 = 0;
    v28 = 0;
  }
  if ( v9 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v9);
  if ( !v31 )
    return 0LL;
  if ( v10 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v6 << *(_BYTE *)(v8 + 488));
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8248));
  if ( NtfsStatusDebugFlags
    && v28
    && v28 != 294
    && v28 - 298 > 1
    && v28 < 0xFFFFFFED
    && v28 != -1073741802
    && v28 + 2147483643 > 1
    && v28 != -1073741807
    && v28 != 259
    && v28 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v28, 0x45B3Bu);
  }
  return v28;
}
