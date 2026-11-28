/*
 * XREFs of ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802470C8
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x180246DE0 (-ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z.c)
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180246E50 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180246EB0 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180246F10 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x180108024 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnRawInput(CSoftLandingExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v6; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *((_DWORD *)this + 107) = 0;
  if ( *((_DWORD *)this + 78) != 1 )
    return 2147500037LL;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"LightDismiss", 0xDu, 0xCu);
  v2 = ExperienceManagerUtils::RaiseReactivatedEvent(
         *((ExperienceManagerUtils **)this + 16),
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 58),
         *((HSTRING *)this + 14),
         *((HSTRING *)this + 15),
         v6,
         0LL,
         0LL);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
