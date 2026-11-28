/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180035138
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800350B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??1ASYNC_PARAMS@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003523C (--1ASYNC_PARAMS@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B80CC (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B9350 (-get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B94C0 (-get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B9630 (-get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BD1E4 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800C0778 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800C07DC (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ @ 0x1800D83C8 (--1BufferOverBlob@details@wil@@UEAA@XZ.c)
 *     ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1801DE9C8 (-IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18022F5A0 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     _dynamic_atexit_destructor_for__g_mdmCommonDll__ @ 0x18027C070 (_dynamic_atexit_destructor_for__g_mdmCommonDll__.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
