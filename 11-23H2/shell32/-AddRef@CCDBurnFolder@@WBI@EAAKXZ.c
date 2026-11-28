/*
 * XREFs of ?AddRef@CCDBurnFolder@@WBI@EAAKXZ @ 0x180174220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 24));
}
