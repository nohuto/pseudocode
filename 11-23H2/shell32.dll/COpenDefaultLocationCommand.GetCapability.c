/*
 * XREFs of ?GetCapability@COpenDefaultLocationCommand@@UEAAJPEAW4EXECUTE_COMMAND_HANDLER_CAPABILITIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenDefaultLocationCommand::GetCapability(
        COpenDefaultLocationCommand *this,
        enum EXECUTE_COMMAND_HANDLER_CAPABILITIES *a2)
{
  *(_DWORD *)a2 = 2;
  return 0LL;
}
