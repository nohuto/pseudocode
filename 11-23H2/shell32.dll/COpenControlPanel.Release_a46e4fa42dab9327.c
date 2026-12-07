/*
 * XREFs of ?Release@COpenControlPanel@@WIA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPlayExecute@@UEAAKXZ
 */

__int64 __fastcall COpenControlPanel::Release(__int64 a1)
{
  return CPlayExecute::Release((CExecuteCommandBase *)(a1 - 128));
}
