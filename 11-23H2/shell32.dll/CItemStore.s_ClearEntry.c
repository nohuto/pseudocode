/*
 * XREFs of ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     memset_0
 */

__int64 __fastcall CItemStore::s_ClearEntry(void *p, void *pData)
{
  if ( p )
  {
    SafeRelease<IChildId>((__int64 *)p);
    SafeRelease<IUnknown>((__int64 *)p + 1);
    SafeRelease<IPropertyStore>((__int64 *)p + 3);
    LocalFree(*((HLOCAL *)p + 6));
    memset_0(p, 0, 0x48uLL);
  }
  return 1LL;
}
