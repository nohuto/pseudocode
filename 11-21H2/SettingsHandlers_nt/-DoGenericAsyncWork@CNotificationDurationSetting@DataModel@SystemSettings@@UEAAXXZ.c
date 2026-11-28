/*
 * XREFs of ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180050BC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     atexit @ 0x18000F7FC (atexit.c)
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x18004EA24 (--$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V-$ComPtr@UIUISe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  int ActivationFactory; // eax
  int v3; // eax
  int v4; // r8d
  int v5; // eax
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( dword_180348688 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180348688);
    if ( dword_180348688 == -1 )
    {
      InitializeCriticalSectionEx(&stru_180348690, 0, 0);
      atexit(SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork_::_3_::_dynamic_atexit_destructor_for__asyncSetValueLock__);
      Init_thread_footer(&dword_180348688);
    }
  }
  EnterCriticalSection(&stru_180348690);
  v12[1] = &stru_180348690;
  v10 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.ViewManagement.Core.UISettingsController",
         0x33u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  try
  {
    ActivationFactory = RoGetActivationFactory(string, &GUID_eb3c68cc_c220_578c_8119_7db324ed26a6, &v10);
    if ( ActivationFactory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        387LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v10);
    v11 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 48LL))(
           v10,
           &v11);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        390LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v3,
        v10);
    wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
      v12,
      v11,
      v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v12[0] + 72LL))(v12[0], *((unsigned int *)this + 54));
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        392LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v5,
        v10);
    v6 = v12[0];
    if ( v12[0] )
    {
      v12[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
    }
    v8 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    LeaveCriticalSection(&stru_180348690);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x18B,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v9);
  }
}
