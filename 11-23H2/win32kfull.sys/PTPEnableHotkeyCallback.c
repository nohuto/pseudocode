/*
 * XREFs of PTPEnableHotkeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     PostShellHookMessagesEx
 */

void __fastcall PTPEnableHotkeyCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  BOOL v4; // ebx

  v3 = SGDGetUserSessionState(a1, a2, a3);
  v4 = *(_DWORD *)(v3 + 528) == 0;
  if ( (unsigned int)EnablePTPDevices(*(_DWORD *)(v3 + 528) == 0) )
  {
    PostShellHookMessagesEx(0x39u, v4, 0LL);
  }
}
