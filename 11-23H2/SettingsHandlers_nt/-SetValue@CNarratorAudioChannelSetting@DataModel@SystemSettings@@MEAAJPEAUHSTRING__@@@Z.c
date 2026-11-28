/*
 * XREFs of ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007D0E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180076164 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180077BB8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007963C (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A40C (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18007CEB4 (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18007CF80 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        HSTRING string,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  PCWSTR StringRawBuffer; // r15
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64 *); // rbx
  int v10; // eax
  int v11; // eax
  unsigned int i; // r14d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  char *v19; // rax
  signed __int64 v20; // r8
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v26; // [rsp+20h] [rbp-98h]
  unsigned int v27; // [rsp+30h] [rbp-88h] BYREF
  __int64 v28; // [rsp+38h] [rbp-80h] BYREF
  __int64 v29; // [rsp+40h] [rbp-78h] BYREF
  __int64 v30; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v32[4]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v33[4]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)string, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1052LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6,
      v26);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v31);
  v30 = 0LL;
  v8 = *((_QWORD *)this + 31);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v8 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v10 = v9(v8, 0LL, 1LL, &v30);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1059LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v10,
      v26);
  v27 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v27);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1062LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v11,
      v26);
  for ( i = 0; i < v27; ++i )
  {
    v29 = 0LL;
    v13 = v30;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v30 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v15 = v14(v13, i, &v29);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1067LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v15,
        v26);
    v28 = 0LL;
    v16 = v29;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v28,
      0LL);
    v18 = v17(v16, &v28);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1070LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v18,
        v26);
    std::wstring::wstring(v33, v28);
    SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(
      (__int64)this,
      (__int64)v32,
      v33);
    std::wstring::_Tidy_deallocate((__int64)v33);
    v19 = (char *)v32;
    if ( v32[3] >= 8uLL )
      v19 = (char *)v32[0];
    v20 = (char *)StringRawBuffer - v19;
    do
    {
      v21 = *(unsigned __int16 *)&v19[v20];
      v22 = *(unsigned __int16 *)v19 - v21;
      if ( v22 )
        break;
      v19 += 2;
    }
    while ( v21 );
    if ( !v22 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v31,
        &v28);
      std::wstring::_Tidy_deallocate((__int64)v32);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      break;
    }
    std::wstring::_Tidy_deallocate((__int64)v32);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  v23 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDesiredDeviceId(this, v31);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1082LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v23,
      v26);
  v24 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(this, v31);
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1086LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v24,
      v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v31);
  return 0LL;
}
