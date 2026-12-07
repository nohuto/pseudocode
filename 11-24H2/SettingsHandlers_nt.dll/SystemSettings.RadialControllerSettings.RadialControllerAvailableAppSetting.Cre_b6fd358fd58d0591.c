/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z
 * Callers:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z
 * Callees:
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **a2)
{
  unsigned int v3; // edi
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v5; // rsi
  __int64 v6; // rdx
  const char *v7; // r9
  bool v8; // bl
  const char *v9; // r9
  bool v10; // bl
  const char *v11; // r9
  bool v12; // bl
  __int64 v13; // r8
  const WCHAR *v14; // r14
  __int64 v15; // rbx
  int StringOrdinal; // eax
  const WCHAR *v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v20; // [rsp+88h] [rbp+48h] BYREF
  void *v21; // [rsp+90h] [rbp+50h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>(&v20);
  v5 = v20;
  if ( !v20 )
  {
    v6 = 1413LL;
LABEL_9:
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_23;
  }
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    1418,
    "AvailableAppSetting: appId=%ws, friendlyName=%ws, imagePath=%ws",
    *((_QWORD *)a1 + 1),
    *((_QWORD *)a1 + 2),
    *((_QWORD *)a1 + 4));
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v21,
    *((char **)a1 + 1),
    0xFFFFFFFFFFFFFFFFuLL,
    v7);
  v8 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)v5 + 27,
          &v21) == 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21);
  if ( v8 )
  {
    v6 = 1420LL;
    goto LABEL_9;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v21,
    *((char **)a1 + 2),
    0xFFFFFFFFFFFFFFFFuLL,
    v9);
  v10 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
           (void **)v5 + 29,
           &v21) == 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21);
  if ( v10 )
  {
    v6 = 1421LL;
    goto LABEL_9;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v21,
    *((char **)a1 + 4),
    0xFFFFFFFFFFFFFFFFuLL,
    v11);
  v12 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
           (void **)v5 + 30,
           &v21) == 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21);
  if ( v12 )
  {
    v6 = 1422LL;
    goto LABEL_9;
  }
  v13 = -1LL;
  *((_BYTE *)v5 + 248) = *((_BYTE *)a1 + 48);
  v14 = (const WCHAR *)*((_QWORD *)v5 + 27);
  do
  {
    ++v13;
  }
  while ( v14[v13] );
  v15 = v13;
  if ( v13 && v14[v15 - 1] == 92 )
  {
    LODWORD(v13) = v13 - 1;
  }
  StringOrdinal = FindStringOrdinal(0x800000u, v14, v13, L"\\", 1, 1);
  if ( StringOrdinal == -1 )
  {
    v17 = &v14[v15];
  }
  else
  {
    v17 = &v14[StringOrdinal + 1];
  }
  *((_BYTE *)v5 + 249) = v17 && *v17;
  v20 = 0LL;
  *a2 = v5;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return v3;
}
