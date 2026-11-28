/*
 * XREFs of ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x1802469A0
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E950 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1801086A4 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z @ 0x180245AB8 (--$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x1802488A8 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::FocusHotkeyInvoked(CSoftLandingExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  HSTRING v9; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((_DWORD *)this + 66) > 1u )
    return 0LL;
  v7 = *((_DWORD *)this + 95);
  SoftLandingTelemetry::KeyboardFocusActivity<unsigned int>(&v7);
  v2 = *((_DWORD *)this + 95);
  if ( !v2 )
    goto LABEL_6;
  v3 = v2 - 1;
  if ( !v3 )
  {
    *((_DWORD *)this + 94) = 0;
    *((_DWORD *)this + 95) = 2;
    CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)((char *)this - 48));
    return 0LL;
  }
  if ( v3 == 1 )
  {
    *((_DWORD *)this + 94) = 0;
LABEL_6:
    *((_DWORD *)this + 95) = 1;
    v4 = CSingleViewShellExperience::NavigateView((__int64)this + 56, 5u);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12F,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v9 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FocusHotkeyInvoked", 0x13u, 0x12u);
    v5 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *((ExperienceManagerUtils **)this + 10),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 46),
           *((HSTRING *)this + 8),
           *((HSTRING *)this + 9),
           v9,
           0LL,
           0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x130,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  return 0LL;
}
