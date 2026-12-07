/*
 * XREFs of ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z
 *     ??$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::Background_Stickers::Invoke(
        SystemSettings::Personalization::Background_Stickers *this,
        HWND a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  int v5; // eax
  const WCHAR *v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx
  volatile int *v9; // [rsp+20h] [rbp-168h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-160h] BYREF
  __int128 v11; // [rsp+30h] [rbp-158h] BYREF
  void **v12; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v13[48]; // [rsp+48h] [rbp-140h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+78h] [rbp-110h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-108h] BYREF
  void *v16[4]; // [rsp+F0h] [rbp-98h] BYREF
  void *v17[4]; // [rsp+110h] [rbp-78h] BYREF
  void *v18[4]; // [rsp+130h] [rbp-58h] BYREF
  void *v19[4]; // [rsp+150h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  PersonalizeSettingsTelemetry::BackgroundStickersSettingsClicked<int &>((__int64)this);
  v2 = std::to_wstring(v19, ++dword_180405DB8);
  v3 = std::wstring::wstring(v18, L"ms-stickereditor:");
  v4 = (_QWORD *)std::operator+<unsigned short>((__int64)v17, v3, L"?sessionId=");
  std::operator+<unsigned short>((__int64 *)v16, v4, v2);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v18);
  std::wstring::_Tidy_deallocate(v19);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,>(&v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2087LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v5,
      (int)v9);
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 0x8000000;
  v6 = (const WCHAR *)v16;
  if ( v16[3] > (void *)7 )
  {
    v6 = (const WCHAR *)v16[0];
  }
  pExecInfo.lpFile = v6;
  pExecInfo.hInstApp = (HINSTANCE)v9;
  v10 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>::start(
    &v10,
    &v11);
  v12 = &tip2::test_watcher<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)&v12,
    0LL,
    1);
  v14 = (_RTL_CRITICAL_SECTION *)v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 84);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v10);
  if ( ShellExecuteExW(&pExecInfo) )
  {
    v7 = v14;
    wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)&v11, v14 + 5);
    LODWORD(v7[1].SpinCount) |= 0x300u;
    if ( *(_QWORD *)&v7[6].LockCount )
    {
      tip2::details::shared_data<0,0,1>::complete_helper((__int64)&v7->LockCount, 2u);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v11);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>((__int64)&v12);
  Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(&v9);
  std::wstring::_Tidy_deallocate(v16);
  return 0LL;
}
