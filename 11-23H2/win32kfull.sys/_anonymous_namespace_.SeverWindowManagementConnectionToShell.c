/*
 * XREFs of _anonymous_namespace_::SeverWindowManagementConnectionToShell
 * Callers:
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callees:
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     _PostMessage
 */

struct tagWND *__fastcall anonymous_namespace_::SeverWindowManagementConnectionToShell(
        __int64 a1,
        __int64 a2,
        struct tagWND *a3)
{
  struct tagWND *result; // rax

  result = ShellWindowManagement::SetWindow(*(ShellWindowManagement **)(gptiCurrent + 464LL), 0LL, a3);
  if ( result )
  {
    return (struct tagWND *)PostMessage(result, 835LL, 0LL, 0LL);
  }
  return result;
}
