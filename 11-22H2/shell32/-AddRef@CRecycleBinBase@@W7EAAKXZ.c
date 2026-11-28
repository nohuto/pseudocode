/*
 * XREFs of ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x18017DE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 8));
}
