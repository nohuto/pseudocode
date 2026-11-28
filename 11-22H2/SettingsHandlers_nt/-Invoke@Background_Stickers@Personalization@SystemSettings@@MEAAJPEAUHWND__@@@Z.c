/*
 * XREFs of ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010C290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ @ 0x1800B10C8 (--1-$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ.c)
 *     ??$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z @ 0x180102D3C (--$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z.c)
 *     ??$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@Z @ 0x180103848 (--$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V12.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DesktopStickerEditorLaunchTest@@@tip@@@tip@@YA?A_PXZ @ 0x180104A74 (--$start_and_watch_errors@V-$tip_test@U_tip_DesktopStickerEditorLaunchTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C144 (-InternalRelease@-$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180114BB8 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180115FC8 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::Background_Stickers::Invoke(
        SystemSettings::Personalization::Background_Stickers *this,
        HWND a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  int v5; // eax
  const WCHAR *v6; // rax
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9[2]; // [rsp+20h] [rbp-158h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v11[48]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+D0h] [rbp-A8h]
  _QWORD v13[4]; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v14[4]; // [rsp+100h] [rbp-78h] BYREF
  _QWORD v15[4]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+140h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  PersonalizeSettingsTelemetry::BackgroundStickersSettingsClicked<int &>((__int64)this);
  ++dword_180380EC8;
  try
  {
    v2 = std::to_wstring();
    v3 = std::wstring::wstring(v15, (__int64)L"ms-stickereditor:");
    v4 = std::operator+<unsigned short>(v14, v3, (__int64)L"?sessionId=");
    std::operator+<unsigned short>((__int64)v13, (__int64)v4, v2);
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v16);
    v9[0] = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(v9);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,>(v9);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1779LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 0x8000000;
    v6 = (const WCHAR *)v13;
    if ( v13[3] >= 8uLL )
      v6 = (const WCHAR *)v13[0];
    pExecInfo.lpFile = v6;
    pExecInfo.hInstApp = (HINSTANCE)v9[0];
    tip::start_and_watch_errors<tip::tip_test<_tip_DesktopStickerEditorLaunchTest>>((struct wil::details::IFailureCallback *)v11);
    if ( ShellExecuteExW(&pExecInfo) )
      tip::details::test_common_data<0>::complete(v12 + 8);
    tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v11);
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease(v9);
    std::wstring::_Tidy_deallocate((__int64)v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x701,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                           v7);
  }
  return result;
}
