/*
 * XREFs of InitKeyboard
 * Callers:
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 *     ?GetBiosNumLockStatus@@YAXXZ
 */

void InitKeyboard()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( !gProtocolType )
  {
    GetBiosNumLockStatus();
    ClearCachedHotkeyModifiers(v1, v0, v2);
  }
}
