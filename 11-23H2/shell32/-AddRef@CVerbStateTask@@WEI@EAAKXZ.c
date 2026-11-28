/*
 * XREFs of ?AddRef@CVerbStateTask@@WEI@EAAKXZ @ 0x18016CCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 72));
}
