/*
 * XREFs of KiDispatchException
 * Callers:
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiInitializeUserApc
 *     KiRaiseException
 *     KxExceptionDispatchOnExceptionStack
 *     PspFreeUserFiberShadowStack
 *     PspInitializeThunkContext
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall
 *     DbgkForwardException
 *     KdIsThisAKdTrap
 *     KdTrap
 *     KeBugCheckEx
 *     KeContextFromKframes
 *     KeContextToKframes
 *     KeCopyExceptionRecord
 *     KePopulateContinuationContext
 *     KiCheckForKernelApcDelivery
 *     KiPreprocessFault
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetupForInstrumentationReturn
 *     KiTpHandleTrap
 *     memset
 *     ObGetCurrentIrql
 *     ProbeForWrite
 *     PsWow64GetProcessMachine
 *     RtlDispatchException
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpCopyExtendedContext
 *     ZwTerminateProcess
 */

void __fastcall KiDispatchException(
        PEXCEPTION_RECORD ExceptionRecord,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        char a5)
{
  __int64 Process; // rdx
  ULONG v10; // r14d
  ULONG64 v11; // rsi
  unsigned __int64 v12; // rax
  void *v13; // rsp
  int ExceptionCode; // esi
  int v15; // eax
  unsigned __int64 v16; // rcx
  int v17; // edx
  struct _KPRCB *v18; // r8
  signed __int32 *v19; // rdx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  struct _KPRCB *CurrentPrcb; // rcx
  bool IsThisAKdTrap; // al
  char v24; // r8
  int v25; // r9d
  struct _KPRCB *v26; // r8
  signed __int32 *v27; // rdx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  unsigned __int64 v30; // r8
  _QWORD *v31; // rdi
  _OWORD *v32; // rsi
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r10
  __int16 v37; // ax
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-10h]
  int v42; // [rsp+30h] [rbp+0h] BYREF
  int v43; // [rsp+34h] [rbp+4h]
  ULONG v44; // [rsp+38h] [rbp+8h]
  int v45; // [rsp+3Ch] [rbp+Ch]
  ULONG ContextLength; // [rsp+40h] [rbp+10h] BYREF
  __int64 v47; // [rsp+48h] [rbp+18h]
  unsigned __int64 v48; // [rsp+50h] [rbp+20h]
  PCONTEXT_EX ContextEx; // [rsp+58h] [rbp+28h] BYREF
  __int64 v50; // [rsp+60h] [rbp+30h]
  unsigned __int64 v51; // [rsp+68h] [rbp+38h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+40h]
  unsigned __int64 v53; // [rsp+78h] [rbp+48h]
  __int64 v54; // [rsp+80h] [rbp+50h]
  PEXCEPTION_RECORD v55; // [rsp+88h] [rbp+58h]
  int *v56; // [rsp+90h] [rbp+60h]
  __int64 v57; // [rsp+A0h] [rbp+70h]
  _QWORD *v58; // [rsp+A8h] [rbp+78h]
  _QWORD *v59; // [rsp+B0h] [rbp+80h]
  _QWORD *v60; // [rsp+B8h] [rbp+88h]
  _QWORD *v61; // [rsp+C0h] [rbp+90h]
  unsigned __int64 v62; // [rsp+C8h] [rbp+98h]
  int v63; // [rsp+D0h] [rbp+A0h]
  _DWORD v64[37]; // [rsp+D4h] [rbp+A4h] BYREF
  __int128 v65; // [rsp+170h] [rbp+140h] BYREF
  __int128 v66; // [rsp+180h] [rbp+150h]

  LOWORD(v42) = a4;
  v54 = a3;
  v47 = a2;
  v55 = ExceptionRecord;
  v57 = a3;
  ContextEx = 0LL;
  ContextLength = 0;
  memset(v64, 0, sizeof(v64));
  v65 = 0LL;
  v66 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v50 = Process;
  __incgsdword(0x82F0u);
  if ( a5 && Process && *(_QWORD *)(Process + 2240) )
  {
    ExceptionCode = ExceptionRecord->ExceptionCode;
    switch ( ExceptionRecord->ExceptionCode )
    {
      case 0x10000002:
        ExceptionRecord->ExceptionCode = -1073741795;
        break;
      case 0x10000003:
        ExceptionRecord->ExceptionCode = -1073741676;
        break;
      case 0x10000004:
        ExceptionRecord->ExceptionCode = -1073741819;
        break;
    }
    if ( ObGetCurrentIrql() < 2u )
    {
      if ( a4
        || ((v15 = ExceptionRecord->ExceptionCode, ExceptionRecord->ExceptionCode == -1073741819)
         || v15 == -2147483647
         || v15 == -1073741818)
        && ExceptionRecord->ExceptionInformation[1] <= 0x7FFFFFFF0000LL )
      {
        if ( (unsigned __int8)((__int64 (__fastcall *)(PEXCEPTION_RECORD, __int64, __int64, _QWORD, unsigned __int8))xmmword_140C381C0)(
                                ExceptionRecord,
                                a2,
                                a3,
                                0LL,
                                a4) )
        {
          return;
        }
      }
    }
    ExceptionRecord->ExceptionCode = ExceptionCode;
    Process = v50;
  }
  v10 = 1048607;
  v44 = 1048607;
  v11 = 0LL;
  if ( a4 )
  {
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      v10 = 1048671;
      v44 = 1048671;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v16 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0x800) != 0
          && (*(_DWORD *)(Process + 2516) & 0x4000) == 0 )
        {
          v16 &= ~0x800uLL;
        }
        v11 = v16 & 0xFFFFFFFFFFF9FFFFuLL;
        if ( (ExceptionRecord->ExceptionFlags & 0x80u) == 0 )
        {
          v11 = v16;
        }
        if ( PsWow64GetProcessMachine(Process) == 332 )
        {
          v11 &= 0xFFFFFFFFFFF9FFFFuLL;
        }
      }
    }
  }
  else
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v10 = 1048735;
    }
    v44 = v10;
  }
  RtlGetExtendedContextLength2(v10, &ContextLength, v11);
  v12 = ContextLength + 15LL;
  if ( v12 <= ContextLength )
  {
    v12 = 0xFFFFFFFFFFFFFF0LL;
  }
  v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
  v56 = &v42;
  if ( (_BYTE)v42 )
  {
    memset(&v42, 0, ContextLength);
  }
  RtlInitializeExtendedContext2((PCONTEXT)&v42, v10, &ContextEx, v11);
  KeContextFromKframes(a3, v47, (__int64)&v42);
  if ( ExceptionRecord->ExceptionCode == -2147483645 )
  {
    --*(_QWORD *)&v64[21];
    if ( (KiDynamicTraceMask & 2) != 0 )
    {
      --*(_QWORD *)(a3 + 360);
      if ( KiTpHandleTrap((__int64)ExceptionRecord, (__int64)&v42, v42, a5) )
      {
        goto LABEL_18;
      }
      ++*(_QWORD *)(a3 + 360);
    }
  }
  if ( KiPreprocessFault((ULONG_PTR)ExceptionRecord, (ULONG_PTR)&v42, v42) )
  {
    goto LABEL_18;
  }
  if ( !(_BYTE)v42 )
  {
    if ( (!a5
       || !KdTrap(a3, v47, (__int64)ExceptionRecord, (__int64)&v42, v42, v42)
       && !RtlDispatchException(ExceptionRecord, (PCONTEXT)&v42))
      && !KdTrap(a3, v47, (__int64)ExceptionRecord, (__int64)&v42, 0, 1) )
    {
      KeBugCheckEx(
        0x1Eu,
        ExceptionRecord->ExceptionCode,
        (ULONG_PTR)ExceptionRecord->ExceptionAddress,
        ExceptionRecord->ExceptionInformation[0],
        ExceptionRecord->ExceptionInformation[1]);
    }
LABEL_18:
    LOBYTE(BugCheckParameter4) = v42;
    KeContextToKframes(a3, v47, (__int64)&v42, v50, BugCheckParameter4);
    if ( !BYTE1(v42) )
    {
      return;
    }
    _disable();
    KiSetupForInstrumentationReturn(a3);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( !SchedulerAssist )
    {
      goto LABEL_92;
    }
    _m_prefetchw(SchedulerAssist);
    v39 = *SchedulerAssist;
    do
    {
      v40 = v39;
      v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
    }
    while ( v40 != v39 );
    if ( (v39 & 0x200000) == 0 )
    {
LABEL_92:
      _enable();
      return;
    }
LABEL_91:
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    goto LABEL_92;
  }
  v17 = v62;
  v48 = v62;
  v53 = v62;
  if ( (*(_DWORD *)(v50 + 2172) & 1) == 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[30]
      && ExceptionRecord->ExceptionCode == -2147483646
      && (*(_DWORD *)(a3 + 376) & 0x40000) != 0 )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x40000u;
      v18 = KeGetCurrentPrcb();
      v19 = (signed __int32 *)v18->SchedulerAssist;
      if ( !v19 )
      {
        goto LABEL_92;
      }
      _m_prefetchw(v19);
      v20 = *v19;
      do
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange(v19, v20 & 0xFFDFFFFF, v20);
      }
      while ( v21 != v20 );
      if ( (v20 & 0x200000) == 0 )
      {
        goto LABEL_92;
      }
      CurrentPrcb = v18;
      goto LABEL_91;
    }
    if ( (v51 & 0xFFF8) == 0x20 )
    {
      if ( ExceptionRecord->ExceptionCode == -2147483645 )
      {
        ExceptionRecord->ExceptionCode = 1073741855;
      }
      else if ( ExceptionRecord->ExceptionCode == -2147483644 )
      {
        ExceptionRecord->ExceptionCode = 1073741854;
      }
      v48 = v17 & 0xFFFFFFF0;
      v53 = v48;
    }
  }
  if ( a5 )
  {
    v45 = ExceptionRecord->ExceptionCode;
    IsThisAKdTrap = KdIsThisAKdTrap((__int64)ExceptionRecord);
    BYTE1(v42) = IsThisAKdTrap;
    if ( !KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[29]
      && !KdIgnoreUmExceptions
      && v25 != -2147483597
      || IsThisAKdTrap )
    {
      if ( KdTrap(a3, v47, (__int64)ExceptionRecord, (__int64)&v42, v24, 0) )
      {
        goto LABEL_18;
      }
      v25 = v45;
    }
    if ( v25 == -2147483597 || !DbgkForwardException((__int64)ExceptionRecord, 1, 0) )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x100u;
      v26 = KeGetCurrentPrcb();
      v27 = (signed __int32 *)v26->SchedulerAssist;
      if ( v27 )
      {
        _m_prefetchw(v27);
        v28 = *v27;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v27, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v26);
        }
      }
      _enable();
      v63 = -1073741819;
      v43 = 0;
      v30 = v48;
      v51 = v48;
      if ( (v10 & 0x100040) == 0x100040 )
      {
        v30 = (v48 - ContextEx->XState.Length) & 0xFFFFFFFFFFFFFFC0uLL;
        v51 = v30;
      }
      v31 = (_QWORD *)((v30 - 40) & 0xFFFFFFFFFFFFFFF0uLL);
      v58 = v31;
      v59 = v31 - 20;
      v32 = v31 - 24;
      v60 = v31 - 24;
      v61 = v31 - 178;
      LODWORD(v65) = -1232;
      DWORD1(v65) = v48 - ((_DWORD)v31 - 1424);
      *((_QWORD *)&v65 + 1) = 0x4D0FFFFFB30LL;
      LODWORD(v66) = v30 - ((_DWORD)v31 - 192);
      DWORD1(v66) = v48 - v30;
      ProbeForWrite(v31 - 178, v48 - (_QWORD)(v31 - 178), 0x10u);
      v31[3] = v48;
      *v31 = *((_QWORD *)v56 + 31);
      KeCopyExceptionRecord((_OWORD *)v31 - 10, (__int64)ExceptionRecord);
      RtlpCopyExtendedContext(1, (__int64)(v31 - 24), (__int64)&v65, v44, (__int64)ContextEx, 0LL);
      *v32 = v65;
      v32[1] = v66;
      --CurrentThread->SpecialApcDisable;
      v43 = 1;
      KePopulateContinuationContext(*(_QWORD *)(v54 + 360));
      *(_QWORD *)(v33 + 384) = v31 - 178;
      *(_WORD *)(v33 + 368) = 51;
      *(_QWORD *)(v33 + 360) = qword_140D1F340;
      KiSetupForInstrumentationReturn(v33);
      v37 = *(_WORD *)(v36 + 486);
      *(_WORD *)(v36 + 486) = v37 + 1;
      if ( v37 == -1 && *(_QWORD *)(v36 + 152) != v36 + 152 )
      {
        KiCheckForKernelApcDelivery(v35, v34);
      }
      v43 = 0;
    }
  }
  else if ( !DbgkForwardException((__int64)ExceptionRecord, 1, 1)
         && !DbgkForwardException((__int64)ExceptionRecord, 0, 1) )
  {
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord->ExceptionCode);
  }
}
