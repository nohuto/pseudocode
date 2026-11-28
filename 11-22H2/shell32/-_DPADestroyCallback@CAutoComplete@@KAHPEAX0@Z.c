/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1804A1510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x1805B5860 (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
