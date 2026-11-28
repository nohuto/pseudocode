/*
 * XREFs of ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x1806968C0
 * Callers:
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x180485224 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180113590 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801B0E7C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180320D84 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180696710 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserNameFromOnlineProvider(LPCWCH lpString2, unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  int PropStoreForConnectedUser; // ebx
  PROPERTYKEY v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, 0LL);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v8);
  PropStoreForConnectedUser = GetPropStoreForConnectedUser(lpString2, v4, &v8);
  if ( PropStoreForConnectedUser >= 0 )
  {
    v7 = PKEY_Identity_DisplayName;
    PropStoreForConnectedUser = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v8,
                                  (__int128 *)&v7,
                                  a2);
  }
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64 *)&v8);
  return (unsigned int)PropStoreForConnectedUser;
}
