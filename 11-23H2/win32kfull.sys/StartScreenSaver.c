/*
 * XREFs of ?StartScreenSaver@@YAXH@Z
 * Callers:
 *     PsW32ScreenSaver_Show
 *     xxxSysCommand
 * Callees:
 *     SetTimerCoalescingTolerance
 */

void __fastcall StartScreenSaver(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 GlobalTickCount; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8

  v3 = (int)a1;
  if ( !gppiScreenSaver && (*(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 3160) & 1) == 0 )
  {
    GlobalTickCount = CInputGlobals::GetGlobalTickCount(gpInputGlobals, 1LL);
    if ( GlobalTickCount != CInputGlobals::GetLastInputTime(gpInputGlobals) )
    {
      if ( !gProtocolType && !*(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 2960) )
      {
        v8 = 2LL;
        goto LABEL_10;
      }
      if ( !(_DWORD)v3 || (*gpsi & 0x200) != 0 )
      {
        v8 = v3;
LABEL_10:
        if ( (int)PostWinlogonMessage(1024LL, v8) >= 0 )
        {
          CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 1LL);
          SetTimerCoalescingTolerance(3LL, v9, v10);
        }
      }
    }
  }
}
