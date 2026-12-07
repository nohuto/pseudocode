/*
 * XREFs of _EnableSessionForMMCSS
 * Callers:
 *     NtUserEnableSessionForMMCSS
 * Callees:
 *     ?ToggleMMCSSForDT@@YAXXZ
 *     WakeRIT
 */

__int64 __fastcall EnableSessionForMMCSS(int a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  GreLockDwmState();
  v2 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v4, v3);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    if ( a1 )
    {
      _InterlockedOr(gpsi, 0x1000u);
    }
    else
    {
      _InterlockedAnd(gpsi, 0xFFFFEFFF);
    }
    WakeRIT(4u);
    ToggleMMCSSForDT(v7, v6);
    v2 = 1LL;
  }
  GreUnlockDwmState();
  return v2;
}
