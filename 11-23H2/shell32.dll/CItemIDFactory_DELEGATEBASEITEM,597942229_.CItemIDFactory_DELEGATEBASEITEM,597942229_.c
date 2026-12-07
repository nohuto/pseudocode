/*
 * XREFs of ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ
 * Callers:
 *     ??0CDelegateFolderBase@@QEAA@XZ
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

IPropertyStore *__fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>(
        IPropertyStore *a1)
{
  IPropertyStore::IPropertyStore(a1);
  a1[1].lpVtbl = 0LL;
  a1->lpVtbl = (struct IPropertyStoreVtbl *)&CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
  return a1;
}
