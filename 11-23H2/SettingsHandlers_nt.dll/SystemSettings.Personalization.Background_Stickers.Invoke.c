/*
 * XREFs of ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z
 *     ??$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DesktopStickerEditorLaunchTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::Background_Stickers::Invoke(
        SystemSettings::Personalization::Background_Stickers *this,
        HWND a2)
{
  signed int v2; // edx
  _QWORD *v3; // rbx
  void **v4; // rax
  _QWORD *v5; // rax
  int v6; // eax
  const WCHAR *v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  volatile int *v10[2]; // [rsp+20h] [rbp-158h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v12[48]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+D0h] [rbp-A8h]
  __int64 v14[4]; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v15[4]; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v16[32]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE v17[32]; // [rsp+140h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  PersonalizeSettingsTelemetry::BackgroundStickersSettingsClicked<int &>((__int64)this);
  v2 = ++dword_180380EC8;
  try
  {
    v3 = (_QWORD *)std::to_wstring((__int64)v17, v2);
    v4 = (void **)std::wstring::wstring((__int64)v16, L"ms-stickereditor:");
    v5 = std::operator+<unsigned short>(v15, v4, L"?sessionId=");
    std::operator+<unsigned short>(v14, v5, v3);
    std::wstring::_Tidy_deallocate((__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v17);
    v10[0] = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(v10);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,>(v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1779LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v6,
        (int)v10[0]);
    }
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 0x8000000;
    v7 = (const WCHAR *)v14;
    if ( v14[3] >= 8uLL )
    {
      v7 = (const WCHAR *)v14[0];
    }
    pExecInfo.lpFile = v7;
    pExecInfo.hInstApp = (HINSTANCE)v10[0];
    tip::start_and_watch_errors<tip::tip_test<_tip_DesktopStickerEditorLaunchTest>>((struct wil::details::IFailureCallback *)v12);
    if ( ShellExecuteExW(&pExecInfo) )
    {
      tip::details::test_common_data<0>::complete(v13 + 8);
    }
    tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v12);
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(v10);
    std::wstring::_Tidy_deallocate((__int64)v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x701,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                           v8);
  }
  return result;
}
