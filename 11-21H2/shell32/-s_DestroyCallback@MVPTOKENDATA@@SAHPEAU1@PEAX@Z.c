/*
 * XREFs of ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z @ 0x1803A2F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18039B214 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

__int64 __fastcall MVPTOKENDATA::s_DestroyCallback(LPVOID *p, void *pData)
{
  MVPTOKENDATA::Destroy(p);
  return 1LL;
}
