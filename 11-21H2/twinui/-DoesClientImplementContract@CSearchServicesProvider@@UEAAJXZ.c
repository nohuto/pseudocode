/*
 * XREFs of ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180363760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18001B674 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180363928 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x18040F17C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall CSearchServicesProvider::DoesClientImplementContract(
        CSearchServicesProvider *this,
        enum PROCESS_UICONTEXT *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 **v3; // rdx
  PCWSTR pszItem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  struct Windows::Foundation::IExtensionRegistration *v8; // [rsp+58h] [rbp+18h] BYREF

  v2 = 0;
  if ( (int)CallerIdentity::GetCallingProcessType((CallerIdentity *)&v8, a2) < 0 || (_DWORD)v8 != 2 )
  {
    pszItem = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v6 = -1LL;
    v7 = -1LL;
    if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszItem, v3) >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
      LOBYTE(v2) = (int)s_GetExtensionRegistrationByAppId(pszItem, &v8) < 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  }
  return v2;
}
