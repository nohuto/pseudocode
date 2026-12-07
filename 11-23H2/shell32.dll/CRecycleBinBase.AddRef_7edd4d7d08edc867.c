/*
 * XREFs of ?AddRef@CRecycleBinBase@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRecycleBinBase@@UEAAKXZ
 */

__int64 __fastcall CRecycleBinBase::AddRef(__int64 a1)
{
  return CRecycleBinBase::AddRef((CRecycleBinBase *)(a1 - 8));
}
