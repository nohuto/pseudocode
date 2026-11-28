/*
 * XREFs of ?AddRef@CEnumThread@@W7EAAKXZ @ 0x18016B0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumThread::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 8));
}
