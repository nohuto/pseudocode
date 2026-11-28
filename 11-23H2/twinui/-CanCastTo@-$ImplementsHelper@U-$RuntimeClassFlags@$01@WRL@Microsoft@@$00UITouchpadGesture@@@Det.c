/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006F644
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F270 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18006F270.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F2EC (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F490 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18006F490.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x18006F50C (--$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803DBAF4 (--$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9

  if ( !InlineIsEqualGUID(a2, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
    return 2147500034LL;
  *v2 = v3;
  return 0LL;
}
