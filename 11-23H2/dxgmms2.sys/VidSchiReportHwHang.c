/*
 * XREFs of VidSchiReportHwHang
 * Callers:
 *     VidSchiCheckHwProgress
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     VidSchiBlockDriverCallback
 *     VidSchiCheckFlipQueueTimeout
 *     VidSchiCheckGPUTimeout
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiDecrementContextReference
 *     VidSchiIncrementContextReference
 *     VidSchiMarkTdrFaultingDevice
 *     VidSchiUnwaitAllContexts
 */

__int64 __fastcall VidSchiReportHwHang(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // r12d
  __int64 v9; // r8
  __int64 *v11; // r14
  __int64 v12; // r14
  signed __int64 v13; // rbx
  signed __int64 v14; // r13
  signed __int64 v15; // rsi
  signed __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rcx
  ULONG TimeIncrement; // eax
  ULONG v20; // r12d
  ULONG64 v21; // r14
  __int64 QuadPart; // r13
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  struct _VIDSCH_GLOBAL *v24; // r15
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rax
  struct _VIDSCH_CONTEXT *v28; // rdi
  __int64 v29; // r13
  __int64 v30; // rdx
  _BYTE *v31; // rcx
  char v32; // al
  _BYTE *v33; // rax
  __int64 v34; // rax
  _BYTE *v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  _BYTE *v38; // rcx
  __int64 v39; // r9
  char v40; // al
  _BYTE *v41; // rax
  __int64 v42; // rcx
  int DriverVersion; // eax
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  _BYTE *v50; // rdx
  __int64 v51; // r8
  _BYTE *v52; // rcx
  __int64 v53; // r8
  char v54; // al
  _BYTE *v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  char IsRecoveryRequired; // al
  __int64 v60; // rdx
  unsigned int v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rax
  bool v66; // cf
  __int64 v67; // rax
  unsigned int v68; // ebx
  __int64 v69; // r8
  signed __int32 v70[8]; // [rsp+0h] [rbp-A9h] BYREF
  unsigned int v71; // [rsp+30h] [rbp-79h] BYREF
  int v72; // [rsp+34h] [rbp-75h]
  signed __int64 v73; // [rsp+38h] [rbp-71h]
  int v74; // [rsp+40h] [rbp-69h] BYREF
  struct _VIDSCH_CONTEXT *v75; // [rsp+48h] [rbp-61h]
  int v76; // [rsp+50h] [rbp-59h]
  __int64 v77; // [rsp+58h] [rbp-51h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp-49h] BYREF
  __int64 v79; // [rsp+68h] [rbp-41h]
  unsigned __int64 v80; // [rsp+70h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-31h] BYREF
  struct _VIDSCH_GLOBAL *v82; // [rsp+90h] [rbp-19h] BYREF
  int v83; // [rsp+98h] [rbp-11h]
  PVOID BackTrace[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v85; // [rsp+B0h] [rbp+7h]
  __int64 v86; // [rsp+C0h] [rbp+17h]

  v71 = -1;
  v76 = a3;
  v82 = (struct _VIDSCH_GLOBAL *)a1;
  v75 = 0LL;
  v79 = 0LL;
  v73 = 0LL;
  v77 = 0LL;
  v74 = 0;
  v80 = 0LL;
  v72 = 0;
  v8 = 0;
  v86 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)BackTrace = 0LL;
  v85 = 0LL;
  RtlCaptureStackBackTrace(1u, 5u, BackTrace, 0LL);
  WdLogSingleEntry5(3LL, (__int64)BackTrace[0], (__int64)BackTrace[1], v85, *((__int64 *)&v85 + 1), v86);
  v9 = *(_QWORD *)(a1 + 3016);
  if ( v9 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(a1 + 16), v9);
    return 1LL;
  }
  if ( a3 == 1 || (unsigned int)(a3 - 9) <= 2 )
  {
    if ( !a4 )
    {
      a4 = **(_QWORD **)(a1 + 632);
    }
    *(_QWORD *)(a1 + 3024) = a4;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a4 + 96), 0LL, 0LL);
    goto LABEL_30;
  }
  if ( a3 != 2 )
  {
    if ( a3 == 3 )
    {
      KeFlushQueuedDpcs();
      if ( !(unsigned int)VidSchiCheckFlipQueueTimeout((KSPIN_LOCK *)a1, &v74, &v80, 0LL, &v71) )
      {
        return 0LL;
      }
      if ( v71 < 0x10 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
        v18 = *(_QWORD *)(a1 + 8LL * v71 + 3200);
        if ( v18 )
        {
          v72 = *(_DWORD *)(v18 + 78784);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    v15 = v73;
    goto LABEL_30;
  }
  KeFlushQueuedDpcs();
  if ( !*(_DWORD *)(a1 + 728) )
  {
    return 0LL;
  }
  v11 = (__int64 *)(a1 + 3024);
  if ( !a4 )
  {
    if ( (unsigned int)VidSchiCheckGPUTimeout(a1, 0LL, (_QWORD *)(a1 + 3024)) )
    {
      goto LABEL_10;
    }
    return 0LL;
  }
  *v11 = a4;
LABEL_10:
  v12 = *v11;
  if ( !*(_DWORD *)(v12 + 2888) )
  {
    return 0LL;
  }
  v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 96), 0LL, 0LL);
  v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 120), 0LL, 0LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
  v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 96), 0LL, 0LL);
  v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 120), 0LL, 0LL);
  if ( v13 == v15 && v14 == v16 )
  {
    v77 = *(_QWORD *)(v12 + 40);
    v17 = *(_QWORD *)(v12 + 8LL * *(unsigned int *)(v12 + 1560) + 1568);
    v75 = (struct _VIDSCH_CONTEXT *)v17;
    if ( v17 )
    {
      VidSchiIncrementContextReference(v17);
      v79 = *(_QWORD *)(v17 + 104);
    }
    ++*(_DWORD *)(v12 + 492);
  }
  else
  {
    v15 = v73;
    v8 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    return 0LL;
  }
LABEL_30:
  ++*(_DWORD *)(a1 + 3032);
  LODWORD(v73) = 0;
  TimeIncrement = KeQueryTimeIncrement();
  PerformanceFrequency.QuadPart = 0LL;
  v20 = TimeIncrement;
  v21 = SharedUserData.TickCountQuad - a2;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  RecoveryContext = TdrCreateRecoveryContext();
  v24 = v82;
  *((_QWORD *)v82 + 377) = RecoveryContext;
  WdLogSingleEntry5(
    3LL,
    *((_QWORD *)v24 + 2),
    SharedUserData.TickCountQuad,
    v20,
    (__int64)KeGetCurrentThread(),
    (__int64)RecoveryContext);
  WdLogSingleEntry4(
    3LL,
    *((_QWORD *)v24 + 2),
    QuadPart,
    PerformanceFrequency.QuadPart,
    *(__int64 *)&SharedUserData.SystemTime.LowPart);
  v25 = *((_QWORD *)v24 + 377);
  if ( v25 )
  {
    v26 = v76;
    *(_QWORD *)(v25 + 8) = (char *)v24 + 3012;
    *(_DWORD *)(v25 + 16) = v26;
    if ( !*(_QWORD *)(v25 + 32) )
    {
      v27 = *((_QWORD *)v24 + 2);
      *(_QWORD *)(v25 + 32) = v27;
      _InterlockedIncrement64((volatile signed __int64 *)(v27 + 24));
      *(_QWORD *)(v25 + 40) = -1LL;
    }
    v28 = v75;
    ++*(_DWORD *)(*(_QWORD *)(v25 + 32) + 3016LL);
    if ( !*(_QWORD *)(v25 + 48) && v28 )
    {
      VidSchiIncrementContextReference((__int64)v28);
      *(_QWORD *)(v25 + 48) = v28;
    }
    v29 = 15LL;
    if ( v24 == (struct _VIDSCH_GLOBAL *)-3037LL )
    {
      if ( v79 )
      {
        v34 = *(_QWORD *)(v79 + 40);
        if ( v34 )
        {
          if ( *(_QWORD *)(v34 + 8) )
          {
            v35 = (_BYTE *)(v25 + 2821);
            *(_QWORD *)(v25 + 2808) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 13) + 40LL) + 8LL)
                                                            + 64LL)
                                                + 80LL);
            v36 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 13) + 40LL) + 2648LL);
            if ( !v36 )
            {
              goto LABEL_56;
            }
            v37 = 15LL;
            v38 = (_BYTE *)(v25 + 2821);
            v39 = v36 - (_QWORD)v35;
            do
            {
              if ( v37 == -2147483631 )
              {
                break;
              }
              v40 = v38[v39];
              if ( !v40 )
              {
                break;
              }
              *v38++ = v40;
              --v37;
            }
            while ( v37 );
            v41 = v38 - 1;
            if ( v37 )
            {
              v41 = v38;
            }
            *v41 = 0;
            if ( !v37 )
            {
LABEL_56:
              *v35 = 0;
            }
          }
        }
      }
    }
    else
    {
      v30 = 15LL;
      v31 = (_BYTE *)(v25 + 2821);
      do
      {
        if ( v30 == -2147483631 )
        {
          break;
        }
        v32 = v31[(_QWORD)((char *)v24 - v25 + 216)];
        if ( !v32 )
        {
          break;
        }
        *v31++ = v32;
        --v30;
      }
      while ( v30 );
      v33 = v31 - 1;
      if ( v30 )
      {
        v33 = v31;
      }
      *v33 = 0;
      if ( !v30 )
      {
        *(_BYTE *)(v25 + 2821) = 0;
      }
    }
    v42 = *(_QWORD *)(v25 + 32);
    *(_DWORD *)(v25 + 144) = 65540;
    DriverVersion = DpiGetDriverVersion(*(_QWORD *)(v42 + 216));
    *(_QWORD *)(v25 + 24) = v21;
    *(_DWORD *)(v25 + 148) = DriverVersion;
    v44 = *((_QWORD *)v24 + 378);
    if ( v44 )
    {
      v45 = *(unsigned __int16 *)(v44 + 4);
    }
    else
    {
      v45 = 0;
    }
    v46 = v71;
    *(_DWORD *)(v25 + 56) = v45;
    *(_QWORD *)(v25 + 72) = v77;
    *(_DWORD *)(v25 + 88) = v74;
    *(_QWORD *)(v25 + 96) = v80;
    *(_QWORD *)(v25 + 64) = v15;
    *(_DWORD *)(v25 + 80) = v46;
    if ( (_DWORD)v46 != -1 )
    {
      v47 = *((_QWORD *)v24 + v46 + 400);
      if ( v47 )
      {
        v48 = *(_QWORD *)(v47 + 16);
        if ( v48 )
        {
          v49 = *(_QWORD *)(v48 + 40);
          if ( v49 )
          {
            v50 = (_BYTE *)(v25 + 2821);
            *(_QWORD *)(v25 + 2808) = *(_QWORD *)(v49 + 2640);
            v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + v46 + 400) + 16LL) + 40LL) + 2648LL);
            if ( !v51 )
            {
              goto LABEL_72;
            }
            v52 = (_BYTE *)(v25 + 2821);
            v53 = v51 - (_QWORD)v50;
            do
            {
              if ( v29 == -2147483631 )
              {
                break;
              }
              v54 = v52[v53];
              if ( !v54 )
              {
                break;
              }
              *v52++ = v54;
              --v29;
            }
            while ( v29 );
            v55 = v52 - 1;
            if ( v29 )
            {
              v55 = v52;
            }
            *v55 = 0;
            if ( !v29 )
            {
LABEL_72:
              *v50 = 0;
            }
          }
        }
      }
    }
    v56 = v72;
    *(_DWORD *)(v25 + 84) = v72;
    if ( (_DWORD)v56 )
    {
      WdLogSingleEntry2(3LL, *((_QWORD *)v24 + 2), v56);
    }
    v57 = *(_QWORD *)(v25 + 32);
    v58 = *(_QWORD *)(v57 + 592);
    if ( !v58 )
    {
      v58 = *(_QWORD *)(v57 + 448);
    }
    *(_QWORD *)(v25 + 104) = v58;
    IsRecoveryRequired = TdrIsRecoveryRequired(v25);
    v60 = *((_QWORD *)v24 + 2);
    if ( IsRecoveryRequired )
    {
      WdLogSingleEntry2(3LL, v60, *((_QWORD *)v24 + 377));
      *((_DWORD *)v24 + 753) = 1;
      VidSchiBlockDriverCallback((__int64)v24);
      *((_DWORD *)v24 + 9) = 23;
      RtlClearAllBitsEx((PRTL_BITMAP_EX)((char *)v24 + 584));
      if ( v28 )
      {
        VidSchiMarkTdrFaultingDevice(*((_QWORD *)v28 + 13));
      }
      if ( (unsigned int)DpiGetDriverVersion(*(_QWORD *)(*((_QWORD *)v24 + 2) + 216LL)) >= 0x6002 )
      {
        v61 = 0;
        if ( *((_DWORD *)v24 + 19) )
        {
          while ( 1 )
          {
            if ( !*((_BYTE *)v24 + 55) )
            {
              v62 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 33) + 8LL * v61) + 96LL);
              if ( *(_DWORD *)(v62 + 2888) )
              {
                v63 = *(unsigned __int16 *)(v62 + 4);
                v64 = *((_QWORD *)v24 + 79);
                v82 = 0LL;
                v83 = 0;
                v65 = v64 + 8 * v63;
                v66 = (unsigned int)v63 < *((_DWORD *)v24 + 176);
                if ( (unsigned int)v63 >= *((_DWORD *)v24 + 176) )
                {
                  v65 = v64;
                }
                HIDWORD(v82) = *(unsigned __int16 *)(*(_QWORD *)v65 + 6LL);
                if ( v66 )
                {
                  v64 += 8 * v63;
                }
                LODWORD(v82) = *(unsigned __int16 *)(*(_QWORD *)v64 + 8LL);
                if ( (int)DxgCoreInterface[38](
                            *((ADAPTER_DISPLAY **)v24 + 1),
                            (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v82) < 0 )
                {
                  break;
                }
              }
            }
            if ( ++v61 >= *((_DWORD *)v24 + 19) )
            {
              goto LABEL_92;
            }
          }
          *((_BYTE *)v24 + 3036) |= 4u;
        }
      }
LABEL_92:
      v67 = *((_QWORD *)v24 + 2);
      *(_BYTE *)(v67 + 2871) = 0;
      _InterlockedOr(v70, 0);
      *(_BYTE *)(v67 + 2870) = 1;
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v24 + 1) + 768LL) + 7088LL) = 1;
      VidSchiCompleteAllPendingCommand((__int64)v24);
      VidSchiUnwaitAllContexts((__int64)v24);
      VidSchiClearFlipDevice(v24, 0LL, 9, 0xFFFFFFFD, 0);
      v68 = 1;
      goto LABEL_95;
    }
    WdLogSingleEntry1(3LL, v60);
    LOBYTE(v69) = 1;
    TdrCompleteRecoveryContext(v25, 0LL, v69);
    *((_QWORD *)v24 + 377) = 0LL;
  }
  v68 = v73;
LABEL_95:
  if ( v75 )
  {
    VidSchiDecrementContextReference(v75, 0);
  }
  return v68;
}
