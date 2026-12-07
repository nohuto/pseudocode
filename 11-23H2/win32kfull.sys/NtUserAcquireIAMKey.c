/*
 * XREFs of NtUserAcquireIAMKey
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserAcquireIAMKey(_QWORD *Address)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  WPP_TRACE_CONTROL_BLOCK *v11; // r9
  char v12; // cl
  char v13; // r8
  USHORT v14; // dx

  EnterCrit(0LL, 0LL);
  v2 = *(_QWORD *)(gptiCurrent + 464LL);
  v3 = *(_QWORD *)(v2 + 8);
  v4 = *(_QWORD *)(v3 + 176);
  v5 = 0;
  if ( !v4 || !*(_QWORD *)(v3 + 168) )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_41;
    }
    v14 = 26;
    goto LABEL_40;
  }
  if ( *(_QWORD *)(gptiCurrent + 432LL) != v4 )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_41;
    }
    v14 = 27;
    goto LABEL_40;
  }
  if ( *(_QWORD *)(v2 + 288) )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_41;
    }
    v14 = 28;
    goto LABEL_40;
  }
  if ( !*(_DWORD *)(v2 + 272) )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_41;
    }
    v14 = 29;
LABEL_40:
    WPP_RECORDER_AND_TRACE_SF_(
      v11->Logger,
      v12,
      v13,
      (__int64)v11,
      4u,
      2u,
      v14,
      (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
LABEL_41:
    UserSetLastError(5);
    goto LABEL_7;
  }
  ProbeForWrite(Address, 8uLL, 4u);
  *Address = *(_QWORD *)(v2 + 280);
  *(_DWORD *)(v2 + 272) = 0;
  *(_QWORD *)(v2 + 288) = gptiCurrent;
  v5 = 1;
LABEL_7:
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v5;
}
