/*
 * XREFs of ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180085A1C
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180085794 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180073408 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180085C88 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x180085D50 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x180085D84 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadActionsGestureHandler_CreateInstance(
        const struct _GUID *a1,
        TouchpadActionsGestureHandler **a2)
{
  TouchpadActionsGestureHandler *v3; // rax
  TouchpadActionsGestureHandler *v4; // rax
  volatile int *v5; // rdx
  TouchpadActionsGestureHandler *v6; // r9
  const GUID *v7; // rcx
  const GUID *v8; // r9
  __int64 v9; // rdx
  int CanCastTo; // ebx
  __int64 v12; // rdx
  TouchpadActionsGestureHandler *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  TouchpadActionsGestureHandler *v15; // [rsp+30h] [rbp+10h] BYREF
  TouchpadActionsGestureHandler *v16; // [rsp+38h] [rbp+18h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((__int64 *)&v15);
  v15 = 0LL;
  v3 = (TouchpadActionsGestureHandler *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
    CanCastTo = -2147024882;
    v12 = 104LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_9;
  }
  v4 = TouchpadActionsGestureHandler::TouchpadActionsGestureHandler(v3);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&v16, v4);
  v6 = v16;
  if ( v16 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((TouchpadActionsGestureHandler *)((char *)v16 + 20), v5);
  v15 = v6;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((__int64 *)&v16);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v15;
    *a2 = v15;
    (*(void (__fastcall **)(TouchpadActionsGestureHandler *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v8) )
    {
      *a2 = v15;
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(TouchpadActionsGestureHandler *))(*(_QWORD *)*a2 + 8LL))(*a2);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                  (char *)v15 + 8,
                  v9);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v12 = 105LL;
    goto LABEL_15;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((__int64 *)&v15);
  return (unsigned int)CanCastTo;
}
