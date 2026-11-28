/*
 * XREFs of ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180328E90
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180329E94 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18032E700 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z @ 0x1803296C4 (-GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x1803F33F0 (IPropertyStore_GetString.c)
 */

__int64 __fastcall GetAppID(struct IShellItem *a1, unsigned __int16 **a2)
{
  int FastPropertyStore; // ebx
  struct IPropertyStore *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  FastPropertyStore = GetFastPropertyStore(a1, &v6);
  if ( FastPropertyStore >= 0 )
    FastPropertyStore = IPropertyStore_GetString(v6, &PKEY_AppUserModel_ID, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)FastPropertyStore;
}
