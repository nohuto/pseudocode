/*
 * XREFs of ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 */

__int64 __fastcall CIconicRepresentationLoader::_GetShellItemFromAppId(CallerIdentity *a1, struct IShellItem **a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // ebx
  PCWSTR pszItem; // [rsp+50h] [rbp+18h] BYREF

  pszItem = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, &pszItem, v4);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    ImmersiveAppIdFromWindow = SHCreateItemInKnownFolder(
                                 &FOLDERID_AppsFolder,
                                 0,
                                 pszItem,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (void **)a2);
  }
  CoTaskMemFree((LPVOID)pszItem);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
