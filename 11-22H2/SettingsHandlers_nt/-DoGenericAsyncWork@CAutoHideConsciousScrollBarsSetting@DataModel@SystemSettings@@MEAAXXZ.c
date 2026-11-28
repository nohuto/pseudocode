/*
 * XREFs of ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180054880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z @ 0x180051930 (--$-0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180051BB8 (--$GetActivationFactory@V-$ComPtr@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@@.c)
 *     ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x180052D78 (--$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V-$ComPtr@UIUISe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        __int64 a2,
        unsigned int a3)
{
  const unsigned __int16 (*v4)[52]; // rdx
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v9; // eax
  int v10; // r8d
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r8d
  const char *v14; // r9
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-48h] BYREF
  char v18; // [rsp+40h] [rbp-38h]
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v17[1] = (__int64)this;
  v18 = 1;
  *((_BYTE *)this + 233) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D18C8, a3);
  v16 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, v4);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>>(
         *v5,
         &v16);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1238LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v6,
        (int)v15);
    v15 = 0LL;
    v7 = v16;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v9 = v8(v7, &v15);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1241LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v9,
        (int)v15);
    wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
      v17,
      v15,
      v10);
    LOBYTE(v11) = *((_BYTE *)this + 232);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17[0] + 64LL))(v17[0], v11);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1243LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v12,
        (int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    *((_BYTE *)this + 233) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D18C8, v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4DD,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v14);
  }
}
