/*
 * XREFs of ?AddRef@CEnumThread@@WFA@EAAKXZ @ 0x18017DCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumThread::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 80));
}
