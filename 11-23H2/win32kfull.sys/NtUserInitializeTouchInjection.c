/*
 * XREFs of NtUserInitializeTouchInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 *     _InitializeTouchInjectionWorker
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeTouchInjection(unsigned int a1, int a2)
{
  int v3; // ebx
  __int64 v5; // rbp
  char v6; // dl
  int v7; // ecx
  char v9; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v9 = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((__int64)&v9);
  InputExtensibilityCalloutGuard();
  v5 = *(_QWORD *)(gptiCurrent + 432LL);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        19LL,
        2u,
        0x14u,
        0x13u,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    v7 = 5;
    goto LABEL_14;
  }
  if ( a1 - 1 > 0xFF || (unsigned int)(a2 - 1) > 2 )
  {
    v7 = 87;
LABEL_14:
    UserSetLastError(v7);
    goto LABEL_15;
  }
  CheckCurrentInjectionConfiguration();
  v3 = InitializeTouchInjectionWorker(a1, a2, v5);
LABEL_15:
  LeaveCrit();
  return v3;
}
