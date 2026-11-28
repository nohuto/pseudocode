/*
 * XREFs of ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802B868C
 * Callers:
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B9640 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802C3810 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802B85B8 (--$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchButton>(a1) )
    return a1;
  return v1;
}
