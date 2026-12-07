/*
 * XREFs of ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 */

void __fastcall CCrossSlideGestureProvider::_CancelActiveGesture(
        CCrossSlideGestureProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  unsigned int v6; // edx

  v4 = *((_DWORD *)this + 12);
  if ( !v4 )
  {
    v6 = 2;
LABEL_7:
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, v6, a3, a4);
    goto LABEL_8;
  }
  if ( (v4 & 1) != 0 )
  {
    v6 = 5;
    goto LABEL_7;
  }
  if ( (v4 & 4) != 0 )
  {
    v6 = 8;
    goto LABEL_7;
  }
LABEL_8:
  CCrossSlideGestureProvider::_ResetGestureDetection(this);
}
