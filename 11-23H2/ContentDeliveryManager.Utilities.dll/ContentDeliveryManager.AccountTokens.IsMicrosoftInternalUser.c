/*
 * XREFs of ?IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ
 * Callers:
 *     ?IsMicrosoftInternalUserCached@AccountTokens@ContentDeliveryManager@@YA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetStringSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEB_W0_NPEAPEA_W@Z
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?SetStringSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEB_W00@Z
 */

bool __fastcall ContentDeliveryManager::AccountTokens::IsMicrosoftInternalUser(
        ContentDeliveryManager::AccountTokens *this)
{
  const wchar_t *v1; // r8
  int StringSetting; // eax
  CreativeFramework::Policy *v3; // rcx
  bool IsAnyMicrosoftDomainAccount; // bl
  const wchar_t *v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWCH lpString1; // [rsp+40h] [rbp+8h] BYREF

  lpString1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpString1,
    0LL);
  StringSetting = CreativeFramework::ContentDeliveryManagerSettings::GetStringSetting(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
                    L"IdentityProvider",
                    v1,
                    &lpString1);
  if ( StringSetting >= 0 )
  {
    v3 = (CreativeFramework::Policy *)lpString1;
    if ( lpString1 && CompareStringOrdinal(lpString1, -1, L"{ED4515F3-DA33-4717-9228-3D8668614BE6}", -1, 1) == 2 )
    {
      IsAnyMicrosoftDomainAccount = 0;
      goto LABEL_6;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      544LL,
      (__int64)"OneCoreUap\\Internal\\Shell\\inc\\ContentDeliveryManagerAccountTokenProvider.h",
      (const char *)(unsigned int)StringSetting);
  }
  IsAnyMicrosoftDomainAccount = CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v3);
  if ( !IsAnyMicrosoftDomainAccount )
  {
    v6 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           L"IdentityProvider",
           L"{ED4515F3-DA33-4717-9228-3D8668614BE6}",
           v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        558LL,
        (__int64)"OneCoreUap\\Internal\\Shell\\inc\\ContentDeliveryManagerAccountTokenProvider.h",
        (const char *)(unsigned int)v6);
    }
  }
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpString1);
  return IsAnyMicrosoftDomainAccount;
}
