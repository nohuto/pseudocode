/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180377AE0
 * Callers:
 *     ?GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180373260 (-GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1803735E0 (-GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GeneratePackageFamilyNameFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned __int16 **))(*(_QWORD *)ppv + 136LL))(
           ppv,
           &PKEY_AppUserModel_PackageFamilyName,
           a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
