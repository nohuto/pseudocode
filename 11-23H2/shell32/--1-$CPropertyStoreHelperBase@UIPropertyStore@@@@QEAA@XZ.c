/*
 * XREFs of ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180114FA0
 * Callers:
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x180695E80 (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006C564 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(__int64 *a1)
{
  return CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(a1);
}
