/*
 * XREFs of ?GetStringSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEAPEAG@Z @ 0x180183AE8
 * Callers:
 *     ?IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ @ 0x180184088 (-IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180081DAC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18015911C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetStringSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  LSTATUS ValueW; // eax
  int v6; // ebx
  void *v7; // rax
  PVOID v8; // rdi
  unsigned __int32 v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PVOID pvData; // [rsp+78h] [rbp+10h] BYREF
  SIZE_T cb; // [rsp+80h] [rbp+18h] BYREF

  pvData = a2;
  *a4 = 0LL;
  LODWORD(cb) = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"IdentityProvider",
             2u,
             0LL,
             0LL,
             (LPDWORD)&cb);
  v6 = ValueW;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( v6 < 0 )
  {
    if ( v6 == -2147024894 )
      return 0;
  }
  else
  {
    pvData = 0LL;
    v7 = CoTaskMemAlloc((unsigned int)cb);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &pvData,
      v7);
    v8 = pvData;
    v9 = RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           L"IdentityProvider",
           2u,
           0LL,
           pvData,
           (LPDWORD)&cb);
    if ( v9 )
    {
      v6 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             186LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
             (const char *)v9,
             (unsigned __int64)"RegKey: %ws %ws",
             (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"IdentityProvider");
    }
    else
    {
      pvData = 0LL;
      *a4 = v8;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pvData);
  }
  return (unsigned int)v6;
}
