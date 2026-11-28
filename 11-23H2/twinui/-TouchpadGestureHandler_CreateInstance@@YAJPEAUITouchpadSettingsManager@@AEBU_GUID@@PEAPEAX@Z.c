/*
 * XREFs of ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180070E30
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x180070CF0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180070EBC (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureHandler_CreateInstance(
        struct ITouchpadSettingsManager *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct ITouchpadSettingsManager *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
         &v10,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 317LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_3;
  }
  v4 = (**v10)(v10, &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 318LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
  return v5;
}
