/*
 * XREFs of ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callees:
 *     ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  __int64 *v2; // rbx
  CCrossSlideGestureProvider *v4; // rcx

  result = 0LL;
  v2 = (__int64 *)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    result = CreateInteractionContext((__int64)this + 104);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *v2,
                 (__int64)CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback,
                 (__int64)this);
      if ( (int)result >= 0 )
      {
        return CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(
                 v4,
                 (struct HINTERACTIONCONTEXT__ *)*v2);
      }
    }
  }
  return result;
}
