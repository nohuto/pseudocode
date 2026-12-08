/*
 * XREFs of ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 * Callers:
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUtagCHECKPOINT@@PEAK@Z
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1@Z
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFrameBoundsOverlapInfo(struct tagRECT *a1, struct tagRECT *a2, char a3)
{
  int v4; // r11d
  unsigned int v5; // r8d
  __int64 result; // rax

  if ( a3 && a1->left > a2->left || a3 && a1->top > a2->top )
  {
    return 0LL;
  }
  v4 = (a1->left == a2->left) | 2;
  if ( a1->top != a2->top )
  {
    v4 = a1->left == a2->left;
  }
  if ( a3 && a1->right < a2->right )
  {
    return 0LL;
  }
  v5 = v4 | 4;
  if ( a1->right != a2->right )
  {
    v5 = v4;
  }
  if ( a3 && a1->bottom < a2->bottom )
  {
    return 0LL;
  }
  result = v5 | 8;
  if ( a1->bottom != a2->bottom )
  {
    return v5;
  }
  return result;
}
