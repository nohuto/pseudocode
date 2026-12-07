/*
 * XREFs of NtUserRegisterForCustomDockTargets
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 *     IAMThreadAccessGranted
 *     LeaveEditionCrit
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

_BOOL8 __fastcall NtUserRegisterForCustomDockTargets(__int64 a1)
{
  int v2; // r9d
  char v3; // dl
  int v4; // eax
  __int64 v5; // r9
  char v6; // dl
  int v7; // ecx
  const struct tagWND *v8; // rdx
  __int64 v9; // r9
  char v10; // dl
  __int64 v11; // rax
  MOVESIZEDATA *v12; // rcx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // dl
  char v15; // r8
  USHORT v16; // ax
  bool v17; // al
  BOOL v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v23; // [rsp+78h] [rbp+10h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v23);
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v2,
      4u,
      1u,
      0x3Bu,
      (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
      a1);
  }
  LOBYTE(v4) = IAMThreadAccessGranted(gptiCurrent);
  if ( !v4 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v5,
        3u,
        1u,
        0x3Cu,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    v7 = 5;
    goto LABEL_52;
  }
  v8 = (const struct tagWND *)ValidateHwnd(a1);
  if ( !v8 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v9,
        3u,
        1u,
        0x3Du,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    v7 = 87;
    goto LABEL_52;
  }
  if ( !gpqForeground || (v11 = *(_QWORD *)(gpqForeground + 128LL)) == 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v14 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_51;
    }
    v16 = 62;
LABEL_50:
    WPP_RECORDER_AND_TRACE_SF_(
      v13->Logger,
      v14,
      v15,
      v9,
      3u,
      1u,
      v16,
      (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
LABEL_51:
    v7 = 5023;
LABEL_52:
    v18 = 0;
    UserSetLastError(v7);
    goto LABEL_53;
  }
  v12 = *(MOVESIZEDATA **)(*(_QWORD *)(v11 + 16) + 680LL);
  if ( !v12 )
  {
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v14 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_51;
    }
    v16 = 63;
    goto LABEL_50;
  }
  v17 = MOVESIZEDATA::SHData_SetCustomDockTargetWindow(v12, v8);
  v18 = v17;
  if ( !v17 )
  {
    goto LABEL_51;
  }
LABEL_53:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v23);
  LeaveEditionCrit((__int64)&v23, v19, v20, v21);
  return v18;
}
