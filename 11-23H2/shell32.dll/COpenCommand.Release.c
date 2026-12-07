/*
 * XREFs of ?Release@COpenCommand@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ
 */

__int64 __fastcall COpenCommand::Release(__int64 a1)
{
  return CExecuteCommandBase::Release((CExecuteCommandBase *)(a1 - 24));
}
