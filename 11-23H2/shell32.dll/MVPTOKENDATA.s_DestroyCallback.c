/*
 * XREFs of ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ
 */

__int64 __fastcall MVPTOKENDATA::s_DestroyCallback(LPVOID *p, void *pData)
{
  MVPTOKENDATA::Destroy(p);
  return 1LL;
}
