/*
 * XREFs of ?BindToObject@CPCSettingsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     IsEqualGUID
 */

__int64 __fastcall CPCSettingsFolder::BindToObject(
        CPCSettingsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v5; // r8
  __int64 v6; // r9
  unsigned __int16 *v7; // r10

  *a5 = 0LL;
  if ( IsEqualGUID(a4, &IID_IPropertyStore) )
  {
    return CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(v7, v6, v5);
  }
  else
  {
    return 2147500034LL;
  }
}
