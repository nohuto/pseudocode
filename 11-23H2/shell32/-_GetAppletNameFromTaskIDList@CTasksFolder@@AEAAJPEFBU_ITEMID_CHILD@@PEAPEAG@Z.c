/*
 * XREFs of ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18047F4D0
 * Callers:
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18047DD50 (-GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18047E0E8 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 *     IPropertyStore_GetString @ 0x180649EF4 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTasksFolder::_GetAppletNameFromTaskIDList(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int PropertyStorageFromIDList; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v6);
  if ( PropertyStorageFromIDList >= 0 )
    PropertyStorageFromIDList = IPropertyStore_GetString(v6, &unk_18077D2B8, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)PropertyStorageFromIDList;
}
