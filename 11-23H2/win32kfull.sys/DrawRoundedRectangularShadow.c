/*
 * XREFs of ?DrawRoundedRectangularShadow@@YAXPEAXJJHJ@Z
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     ?DrawBottomLogicallyLeftCorner@@YAXPEAXJHJ@Z
 *     ?DrawBottomLogicallyRightCorner@@YAXPEAXJHJ@Z
 *     ?DrawBottomSide@@YAXPEAXJHJ@Z
 *     ?DrawLogicallyRightSide@@YAXPEAXJJHJ@Z
 *     ?DrawTopLogicallyRightCorner@@YAXPEAXJJHJ@Z
 */

void __fastcall DrawRoundedRectangularShadow(char *a1, int a2, int a3, int a4, int a5)
{
  DrawTopLogicallyRightCorner(a1, a2, a3, a4, a5);
  DrawLogicallyRightSide(a1, a2, a3, a4, a5);
  DrawBottomLogicallyRightCorner(a1, a2, a4, a5);
  DrawBottomSide(a1, a2, a4, a5);
  DrawBottomLogicallyLeftCorner(a1, a2, a4, a5);
}
