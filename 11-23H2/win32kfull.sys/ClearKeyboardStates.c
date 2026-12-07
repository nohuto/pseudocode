/*
 * XREFs of ClearKeyboardStates
 * Callers:
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 */

void __fastcall ClearKeyboardStates(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  for ( i = 0LL; i < 64; ++i )
  {
    v4 = SGDGetUserSessionState(a1, a2, a3);
    *(_BYTE *)(v4 + i + 14000) &= 0xAAu;
  }
  ClearKeyboardToggleStates();
  ClearCachedHotkeyModifiers(v6, v5, v7);
}
