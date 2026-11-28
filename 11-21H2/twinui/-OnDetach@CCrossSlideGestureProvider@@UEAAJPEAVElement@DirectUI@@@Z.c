/*
 * XREFs of ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802A6870
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802A7F58 (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnDetach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    DestroyInteractionContext(v3);
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    DestroyInteractionContext(v4);
  *((_QWORD *)this + 35) = 0LL;
  return 0LL;
}
