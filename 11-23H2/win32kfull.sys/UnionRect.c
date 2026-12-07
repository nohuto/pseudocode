/*
 * XREFs of UnionRect
 * Callers:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _ScrollDC
 *     CalcWindowFullScreen
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetInheritedMonitor
 *     xxxScrollWindowEx
 * Callees:
 *     <none>
 */

BOOL UnionRect(LPRECT lprcDst, const RECT *lprcSrc1, const RECT *lprcSrc2)
{
  LONG left; // ebx
  BOOL v5; // ecx
  LONG *p_bottom; // r11
  LONG *p_top; // r10
  BOOL v8; // eax
  LONG top; // ecx
  LONG right; // ecx
  LONG bottom; // ecx
  BOOL result; // eax
  tagRECT v13; // xmm0

  left = lprcSrc1->left;
  v5 = lprcSrc1->left >= lprcSrc1->right || lprcSrc1->top >= lprcSrc1->bottom;
  p_bottom = &lprcSrc2->bottom;
  p_top = &lprcSrc2->top;
  v8 = lprcSrc2->left >= lprcSrc2->right || *p_top >= *p_bottom;
  if ( !v5 )
  {
    if ( !v8 )
    {
      if ( left >= lprcSrc2->left )
      {
        left = lprcSrc2->left;
      }
      lprcDst->left = left;
      top = lprcSrc1->top;
      if ( top >= *p_top )
      {
        top = *p_top;
      }
      lprcDst->top = top;
      right = lprcSrc1->right;
      if ( right <= lprcSrc2->right )
      {
        right = lprcSrc2->right;
      }
      lprcDst->right = right;
      bottom = lprcSrc1->bottom;
      if ( bottom <= *p_bottom )
      {
        bottom = *p_bottom;
      }
      lprcDst->bottom = bottom;
      return 1;
    }
    v13 = *lprcSrc1;
LABEL_22:
    *lprcDst = v13;
    return 1;
  }
  if ( !v8 )
  {
    v13 = *lprcSrc2;
    goto LABEL_22;
  }
  result = 0;
  *lprcDst = 0LL;
  return result;
}
