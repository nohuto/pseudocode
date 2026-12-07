/*
 * XREFs of ?AddRef@CFolder@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CFolder@@UEAAKXZ
 */

__int64 __fastcall CFolder::AddRef(__int64 a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 32));
}
