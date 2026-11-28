/*
 * XREFs of ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18023B31C
 * Callers:
 *     ?SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18023C300 (-SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800393F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B5FBC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x18023BCB8 (-SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18023CA4C (-SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAA.c)
 *     ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x18024F394 (-AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@Q.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180250168 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        __int64 *a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v9; // r9
  bool v10; // bl
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+48h] [rbp+10h]

  v15 = a2;
  *((_WORD *)this + 124) = 257;
  v4 = (void *)*a2;
  v14 = v4;
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetWin32AppId(this, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetFriendlyNameFromPath(
           this,
           *((const unsigned __int16 *const *)this + 27));
    v6 = v5;
    if ( v5 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v14,
        *((char **)this + 27),
        0xFFFFFFFFFFFFFFFFuLL,
        v8);
      v10 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
               (_QWORD *)this + 30,
               &v14) == 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
      if ( v10 )
      {
        v6 = -2147024882;
        v9 = 2147942414LL;
        v7 = 1582LL;
        goto LABEL_8;
      }
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v5 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
             Instance,
             *((const unsigned __int16 **)this + 27),
             *((const unsigned __int16 **)this + 29),
             *((const unsigned __int16 **)this + 30));
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_14;
      }
      v7 = 1584LL;
    }
    else
    {
      v7 = 1581LL;
    }
  }
  else
  {
    v7 = 1580LL;
  }
  v9 = (unsigned int)v5;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v9);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v6;
}
