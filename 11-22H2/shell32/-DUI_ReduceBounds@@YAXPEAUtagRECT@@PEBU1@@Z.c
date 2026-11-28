/*
 * XREFs of ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180691CEC
 * Callers:
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180691D40 (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_ReduceBounds(struct tagRECT *a1, const struct tagRECT *a2)
{
  LONG v3; // ecx
  LONG right; // eax
  LONG v5; // eax
  LONG v6; // r8d
  LONG bottom; // eax
  LONG v8; // eax

  v3 = a2->left + a1->left;
  right = a1->right;
  a1->left = v3;
  if ( v3 <= right )
  {
    v5 = right - a2->right;
    if ( v5 < v3 )
      v5 = v3;
    a1->right = v5;
  }
  else
  {
    a1->left = right;
  }
  v6 = a1->top + a2->top;
  bottom = a1->bottom;
  a1->top = v6;
  if ( v6 <= bottom )
  {
    v8 = bottom - a2->bottom;
    if ( v8 < v6 )
      v8 = v6;
    a1->bottom = v8;
  }
  else
  {
    a1->top = bottom;
  }
}
