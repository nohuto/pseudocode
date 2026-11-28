/*
 * XREFs of NtfsSetTPMap @ 0x1C01FDE90
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0155150 (NtfsIsNoSpaceForReserve.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     McTemplateU0iiiii_EtwWriteTransfer @ 0x1C0047764 (McTemplateU0iiiii_EtwWriteTransfer.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C015B8DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C01FE790 (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int128 v4; // rax
  __int64 v5; // rbx
  __int64 v7; // rdi
  char *v8; // r15
  int v9; // esi
  bool v11; // zf
  char v12; // cl
  __int64 v13; // rsi
  __int64 v14; // r14
  unsigned __int64 v15; // r8
  ULONG v16; // r9d
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // r9
  PIRP v21; // rbx
  unsigned int v22; // edx
  int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r12
  __int64 v27; // r14
  __int64 v28; // rax
  unsigned int v30; // [rsp+60h] [rbp-A8h]
  ULONG v31; // [rsp+64h] [rbp-A4h]
  ULONG StartingIndex; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h]
  char *v34; // [rsp+78h] [rbp-90h]
  PIRP Irp; // [rsp+80h] [rbp-88h] BYREF
  ULONG NumberToSet; // [rsp+88h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+98h] [rbp-70h]
  unsigned int v39; // [rsp+9Ch] [rbp-6Ch]
  struct _KEVENT Event; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  char *v43; // [rsp+C8h] [rbp-40h]
  unsigned int v44; // [rsp+110h] [rbp+8h]
  __int64 v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]

  *((_QWORD *)&v4 + 1) = a2;
  v46 = a3;
  v45 = *((_QWORD *)&v4 + 1);
  v5 = a3;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v34 = 0LL;
  v9 = -1073741697;
  v30 = -1073741697;
  v37 = a3;
  v33 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = v33 == 0;
    if ( v33 <= 0 )
      break;
    v12 = *(_BYTE *)(v7 + 488);
    v13 = v45 << v12;
    v41 = v45 << v12;
    v14 = v5 << v12;
    v42 = v5 << v12;
    v15 = *(_QWORD *)(v7 + 8248);
    if ( v45 << v12 < v15 )
      v16 = 0;
    else
      v16 = (v15 != 0) + (unsigned int)((v13 - v15) / *(_QWORD *)(v7 + 8216));
    StartingIndex = v16;
    v17 = v14 + v13 - 1;
    if ( v17 < v15 )
      v44 = 0;
    else
      v44 = (v15 != 0) + (unsigned int)((v17 - v15) / *(_QWORD *)(v7 + 8216));
    NumberToSet = v44 - v16 + 1;
    v31 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8200), v16, NumberToSet);
    if ( !v31 )
    {
      v9 = 0;
      v30 = 0;
      goto LABEL_11;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    if ( (a4 & 1) == 0 )
    {
      v19 = *(_DWORD *)(a1 + 16);
      if ( (v19 & 0x80u) != 0
        && a3 == v5
        && (v19 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200) != 0 )
      {
        McTemplateU0iiiii_EtwWriteTransfer(
          *(_QWORD *)(v7 + 296),
          *(_QWORD *)(v7 + 288),
          v45,
          v5,
          *(_QWORD *)(v7 + 288),
          *(_QWORD *)(v7 + 296),
          *(_QWORD *)(v7 + 304));
      }
    }
    if ( !v8 )
    {
      v8 = (char *)ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v34 = v8;
    }
    *(_OWORD *)v8 = 0LL;
    *((_OWORD *)v8 + 1) = 0LL;
    *((_OWORD *)v8 + 2) = 0LL;
    *(_DWORD *)v8 = 28;
    *((_DWORD *)v8 + 1) = -2147483636;
    *((_DWORD *)v8 + 5) = 32;
    *((_DWORD *)v8 + 6) = 16;
    v43 = v8 + 32;
    *((_QWORD *)v8 + 4) = v13;
    *((_QWORD *)v8 + 5) = v14;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v9 = NtfsDeviceIoControlAsync3(
           a1,
           *(_DEVICE_OBJECT **)(v7 + 224),
           v7,
           v20,
           (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
           (__int64)&Event,
           (__int64)v8,
           0x30u,
           0,
           1,
           0LL,
           &Irp);
    v30 = v9;
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v21 = Irp;
      v22 = *((_DWORD *)Irp + 12);
      if ( NtfsStatusDebugFlags
        && v22
        && v22 != 294
        && v22 - 298 > 1
        && v22 < 0xFFFFFFED
        && v22 != -1073741802
        && v22 + 2147483643 > 1
        && v22 != -1073741807
        && v22 != 259
        && v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v22, 0x458C5u);
      }
      v9 = *((_DWORD *)v21 + 12);
      v30 = v9;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v9 != -1073741637 )
      {
        v23 = *(_DWORD *)(v7 + 8228);
        if ( (v23 & 2) == 0 )
          *(_DWORD *)(v7 + 8228) = v23 | 2;
        if ( v9 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          *((_QWORD *)&v4 + 1) = 704LL * (LockArray_high % NtfsNumberProcessors);
          ++*(_DWORD *)(*((_QWORD *)&v4 + 1) + *(_QWORD *)(v7 + 808) + 504LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x458D4u);
          v9 = -1073741697;
          v30 = -1073741697;
        }
      }
      v8 = v34;
      v5 = v46;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v24 = *(_DWORD *)(v7 + 8200);
        if ( v44 == v24 - 1 && v24 > 1 && !_bittest64(*(const signed __int64 **)(v7 + 8208), v44) )
        {
          --v31;
          *(_QWORD *)(v7 + 288) += *(_QWORD *)(v7 + 8256) / (unsigned __int64)*(unsigned int *)(v7 + 356);
        }
        *(_QWORD *)(v7 + 288) += v31 * *(_DWORD *)(v7 + 8224);
        v39 = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(704LL * (v39 % NtfsNumberProcessors) + *(_QWORD *)(v7 + 808) + 600) += v31;
        RtlSetBits((PRTL_BITMAP)(v7 + 8200), StartingIndex, NumberToSet);
        v5 = v46;
        v8 = v34;
      }
      v9 = 0;
      v30 = 0;
    }
    if ( v9 >= 0 )
    {
LABEL_11:
      v18 = v33 - v5;
      v33 = v18;
      v45 += v5;
      if ( v18 < v5 )
        v5 = v18;
      v46 = v5;
    }
    else
    {
      if ( v5 <= 1 )
      {
        v11 = v33 == 0;
        break;
      }
      v4 = v5;
      v5 /= 2LL;
      v46 = v5;
    }
  }
  if ( v11 )
  {
    v9 = 0;
    v30 = 0;
  }
  else
  {
    v25 = a3;
    v5 = a3;
    if ( (a4 & 1) == 0 )
    {
      v26 = *(_QWORD *)(v7 + 288);
      v27 = v26 + *(_QWORD *)(v7 + 304) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 296);
      if ( v27 >= v25 )
      {
        *(_DWORD *)(a1 + 16) |= 0x80u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 284990LL);
      }
      if ( (*(_DWORD *)(v7 + 8228) & 1) != 0 )
      {
        BYTE8(v4) = 1;
        NtfsUpdateTPInfo(a1, *((_QWORD *)&v4 + 1));
        v28 = *(_QWORD *)(v7 + 288);
        if ( v28 > v26 && v28 - v26 + v27 >= v5 )
        {
          *(_DWORD *)(a1 + 16) |= 0x80u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285011LL);
        }
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v33 )
    return 0LL;
  if ( v9 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(v7 + 488));
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8232));
  if ( NtfsStatusDebugFlags
    && v30
    && v30 != 294
    && v30 - 298 > 1
    && v30 < 0xFFFFFFED
    && v30 != -1073741802
    && v30 + 2147483643 > 1
    && v30 != -1073741807
    && v30 != 259
    && v30 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v30, 0x4596Fu);
  }
  return v30;
}
