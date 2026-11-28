/*
 * XREFs of ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x18013C7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COpenControlPanel::Release(__int64 a1)
{
  return CPlayExecute::Release((CPlayExecute *)(a1 - 128));
}
