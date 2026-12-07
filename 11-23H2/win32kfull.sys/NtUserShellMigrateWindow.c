/*
 * XREFs of NtUserShellMigrateWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?MigrateWindowAsync@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHMONITOR__@@K@Z
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     LeaveEditionCrit
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserShellMigrateWindow(__int64 a1, __int64 a2, int a3)
{
  char v5; // di
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rbx
  int v10; // ecx
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rsi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // r8
  USHORT v16; // dx
  int v17; // r9d
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // r8
  USHORT v20; // dx
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char v26; // [rsp+88h] [rbp+20h] BYREF

  v5 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v26);
  LOBYTE(v7) = IAMThreadAccessGranted(gptiCurrent);
  v9 = 0LL;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v8,
        3u,
        0xCu,
        0x34u,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    v10 = 5;
    goto LABEL_65;
  }
  v11 = ValidateHwndIAM(a1);
  v13 = v11;
  if ( !v11 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v16 = 53;
LABEL_18:
    WPP_RECORDER_AND_TRACE_SF_q(
      v14->Logger,
      v5,
      v15,
      v12,
      2u,
      0xCu,
      v16,
      (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
      a1);
LABEL_19:
    v10 = 87;
LABEL_65:
    UserSetLastError(v10);
    goto LABEL_66;
  }
  if ( !IsTopLevelWindow(v11) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v16 = 54;
    goto LABEL_18;
  }
  if ( *(_QWORD *)(v13 + 16) == gptiCurrent )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_19;
    }
    v16 = 55;
    goto LABEL_18;
  }
  if ( IsHungWindow((const struct tagTHREADINFO **)v13) )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_45;
    }
    v20 = 56;
LABEL_44:
    WPP_RECORDER_AND_TRACE_SF_q(
      v18->Logger,
      v5,
      v19,
      v17,
      2u,
      0xCu,
      v20,
      (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
      a1);
LABEL_45:
    v10 = 5023;
    goto LABEL_65;
  }
  if ( **(_WORD **)(*(_QWORD *)(v13 + 136) + 8LL) == *(_WORD *)(gpsi + 900LL) )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_45;
    }
    v20 = 57;
    goto LABEL_44;
  }
  if ( !ValidateHmonitor(a2) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v21,
        2u,
        0xCu,
        0x3Au,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
        a2);
    }
    goto LABEL_19;
  }
  if ( (unsigned int)ShellWindowPos::MigrateWindowAsync((struct tagTHREADINFO **)v13, a2, a3) == 1 )
  {
    v10 = 14;
    goto LABEL_65;
  }
  v9 = 1LL;
LABEL_66:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v26);
  LeaveEditionCrit((__int64)&v26, v22, v23, v24);
  return v9;
}
