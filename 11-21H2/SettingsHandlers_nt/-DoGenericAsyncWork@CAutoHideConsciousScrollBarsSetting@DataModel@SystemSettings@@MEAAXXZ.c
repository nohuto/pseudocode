/*
 * XREFs of ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180050970
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x18004EA24 (--$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V-$ComPtr@UIUISe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        __int64 a2,
        unsigned int a3)
{
  int ActivationFactory; // eax
  int v5; // eax
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-48h] BYREF
  char v17; // [rsp+40h] [rbp-38h]
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v16[1] = this;
  v17 = 1;
  *((_BYTE *)this + 233) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", a3);
  v14 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.ViewManagement.Core.UISettingsController",
         0x33u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  try
  {
    ActivationFactory = RoGetActivationFactory(string, &GUID_eb3c68cc_c220_578c_8119_7db324ed26a6, &v14);
    if ( ActivationFactory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1312LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v14);
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v14 + 48LL))(
           v14,
           &v15);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1315LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v5,
        v14);
    wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
      v16,
      v15,
      v6);
    LOBYTE(v7) = *((_BYTE *)this + 232);
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v16[0] + 64LL))(v16[0], v7);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1317LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v8,
        v14);
    v10 = v16[0];
    if ( v16[0] )
    {
      v16[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v11)[2])(v11);
    }
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    *((_BYTE *)this + 233) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x527,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v13);
  }
}
