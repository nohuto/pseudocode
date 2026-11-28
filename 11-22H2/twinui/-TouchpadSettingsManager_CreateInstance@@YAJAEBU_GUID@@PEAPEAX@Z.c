/*
 * XREFs of ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180019A98
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180019C34 (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureComponentSettingsManager@@@Z @ 0x180019B20 (--$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@De.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v9)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadGestureComponentSettingsManager,>(&v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 409LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      (const char *)(unsigned int)v3,
      v7);
    goto LABEL_3;
  }
  v3 = (**v9)(v9, &GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 410LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  return v4;
}
