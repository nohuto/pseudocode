/*
 * XREFs of McGenEventRegister_EtwEventRegister @ 0x14000B85C
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwEventRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !Microsoft_Windows_Shell_Core_Provider_Context )
    return EtwEventRegister(
             &Microsoft_Windows_Shell_Core_Provider,
             McGenControlCallbackV2,
             &Microsoft_Windows_Shell_Core_Provider_Context,
             &Microsoft_Windows_Shell_Core_Provider_Context);
  return result;
}
