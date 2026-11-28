/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x180085BBC
 * Callers:
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180085914 (-TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073530 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActions.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180085C88 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     ??0TouchpadVolumeGestureHandler@@QEAA@XZ @ 0x180085CC0 (--0TouchpadVolumeGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(
        TouchpadVolumeGestureHandler **a1)
{
  TouchpadVolumeGestureHandler *v2; // rax
  TouchpadVolumeGestureHandler *v3; // rbx
  const GUID *v4; // rcx
  __int64 v5; // r9
  volatile int *v6; // rdx
  int CanCastTo; // edi

  *a1 = 0LL;
  v2 = (TouchpadVolumeGestureHandler *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = TouchpadVolumeGestureHandler::TouchpadVolumeGestureHandler(v2);
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v3;
    (*(void (__fastcall **)(TouchpadVolumeGestureHandler *))(*(_QWORD *)v3 + 8LL))(v3);
    CanCastTo = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v4, &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8) )
  {
    *a1 = v3;
    CanCastTo = 0;
    goto LABEL_7;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                (char *)v3 + 8,
                v5);
  if ( CanCastTo >= 0 )
LABEL_7:
    (*(void (__fastcall **)(TouchpadVolumeGestureHandler *))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_8:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Release(
      (__int64)v3,
      v6);
  return (unsigned int)CanCastTo;
}
