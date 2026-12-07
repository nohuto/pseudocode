/*
 * XREFs of ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z
 * Callers:
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(
        CCrossSlideGestureProvider *this,
        struct HINTERACTIONCONTEXT__ *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0x700000001LL;
  result = SetInteractionConfigurationInteractionContext((__int64)a2, 1LL, (__int64)&v4);
  if ( (int)result >= 0 )
  {
    return SetPropertyInteractionContext((__int64)a2, 3LL, 1LL);
  }
  return result;
}
