/*
 * XREFs of ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180127D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012018 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013D9C (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x18005B9DC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z @ 0x18012726C (--$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180127F6C (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::SetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        HSTRING string)
{
  const WCHAR *StringRawBuffer; // r14
  HRESULT v5; // edi
  bool v6; // bl
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *); // rbx
  char v10[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  char *v14; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR StringValue[264]; // [rsp+70h] [rbp-90h] BYREF

  wil::EnterCriticalSection(&v15, (_RTL_CRITICAL_SECTION *)((char *)this + 312));
  v10[0] = 1;
  v14 = v10;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
    (__int64)&g_LockScreenBackgroundUpdatingSingleton,
    &v14);
  ppv = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ThemeSettingsTelemetry::IsEnabled()
    && (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\screen", StringValue, 260LL) )
  {
    v6 = FindStringOrdinal(0x100000u, StringRawBuffer, -1, StringValue, -1, 1) == 0;
    v10[0] = v6;
    (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, &v16);
    v14 = (char *)((unsigned __int64)(StringRawBuffer + 2) & -(__int64)v6);
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
      &v16,
      v10,
      (__int64 *)&v14);
  }
  v11 = 0LL;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v5 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v11);
    if ( v5 >= 0 && !*((_QWORD *)this + 36) )
      v5 = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  }
  v13 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)this + 36);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v5 = v8(v7, v11, &v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v15);
  return (unsigned int)v5;
}
