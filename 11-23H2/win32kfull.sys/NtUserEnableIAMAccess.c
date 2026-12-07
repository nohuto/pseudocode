/*
 * XREFs of NtUserEnableIAMAccess
 * Callers:
 *     <none>
 * Callees:
 *     _EnableIAMThreadAccess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserEnableIAMAccess(__int64 *a1, int a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v15; // dl

  EnterCrit(0LL, 0LL);
  if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
  {
    a1 = (__int64 *)MmUserProbeAddress;
  }
  v4 = *a1;
  v5 = *(_QWORD **)(gptiCurrent + 464LL);
  v6 = v5[1];
  v7 = *(_QWORD *)(v6 + 176);
  v8 = 0;
  if ( *(_QWORD *)(gptiCurrent + 432LL) == v7 && v7 && *(_QWORD *)(v6 + 168) )
  {
    v9 = 0;
    if ( v5[36] )
    {
      LOBYTE(v9) = v4 == v5[35];
    }
  }
  else
  {
    v9 = 0;
  }
  if ( v9 )
  {
    v8 = EnableIAMThreadAccess(gptiCurrent, a2);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v15 = 0;
    }
    if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        30LL,
        4u,
        2u,
        0x1Eu,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v8;
}
