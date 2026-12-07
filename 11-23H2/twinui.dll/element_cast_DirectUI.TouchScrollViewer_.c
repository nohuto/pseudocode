/*
 * XREFs of ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VTouchScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<DirectUI::TouchScrollViewer>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchScrollViewer>(a1) )
  {
    return a1;
  }
  return v1;
}
