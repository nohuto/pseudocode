/*
 * XREFs of ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C08A8
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1802C0340 (-CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802C0470 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C1F40 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802C1C50 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 */

void __fastcall CCrossSlideGestureProvider::_CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  int v1; // eax
  __int64 v3; // rdx

  v1 = *((_DWORD *)this + 12);
  if ( !v1 )
  {
    v3 = 2LL;
LABEL_7:
    CCrossSlideGestureProvider::_SendGestureDetected(this, v3);
    goto LABEL_8;
  }
  if ( (v1 & 1) != 0 )
  {
    v3 = 5LL;
    goto LABEL_7;
  }
  if ( (v1 & 4) != 0 )
  {
    v3 = 8LL;
    goto LABEL_7;
  }
LABEL_8:
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
