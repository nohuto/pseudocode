/*
 * XREFs of ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802A73D0
 * Callers:
 *     ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802A72BC (-_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802A6FBC (-_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT_.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  struct HINTERACTIONCONTEXT__ **v2; // rbx
  CCrossSlideGestureProvider *v4; // rcx

  result = 0LL;
  v2 = (struct HINTERACTIONCONTEXT__ **)((char *)this + 104);
  if ( !*((_QWORD *)this + 13) )
  {
    result = CreateInteractionContext((char *)this + 104);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *v2,
                 CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback,
                 this);
      if ( (int)result >= 0 )
        return CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(v4, *v2);
    }
  }
  return result;
}
