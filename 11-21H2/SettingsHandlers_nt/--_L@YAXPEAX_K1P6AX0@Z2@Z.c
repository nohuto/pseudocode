/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800124AC
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180009FA0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x1800233F8 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??$Make@VShellModeConfig@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeConfig@ShellMode@SystemSettings@@@12@XZ @ 0x18009883C (--$Make@VShellModeConfig@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShe.c)
 *     ??$Make@VShellModePreference@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModePreference@ShellMode@SystemSettings@@@12@XZ @ 0x180098958 (--$Make@VShellModePreference@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180105428 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180128064 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ @ 0x1801722D8 (--0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ @ 0x1801723B0 (--0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ @ 0x18017635C (--0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiMonTaskbarMode@Taskbar@SystemSettings@@@12@XZ @ 0x18018B800 (--$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VM.c)
 *     ??$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarGlommingLevel@Taskbar@SystemSettings@@@12@XZ @ 0x18018BC48 (--$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VTaskbarLocation@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarLocation@Taskbar@SystemSettings@@@12@XZ @ 0x18018BD84 (--$Make@VTaskbarLocation@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskb.c)
 *     ??$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@@12@XZ @ 0x18018C0E0 (--$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VConsentMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801993FC (--$Make@VConsentMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDiscoveryMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x180199640 (--$Make@VDiscoveryMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPinMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801999D8 (--$Make@VPinMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPinM.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x18000F0B0 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    _guard_xfg_dispatch_icall_fptr();
    a1 += a2;
  }
}
