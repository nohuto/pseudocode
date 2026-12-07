/*
 * XREFs of CINIPropSetStg_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CINIPropSetStg_CreateInstanceEx
 */

__int64 __fastcall CINIPropSetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  return CINIPropSetStg_CreateInstanceEx(a1, (__int64)a2, (__int64)a3, a2, a3);
}
