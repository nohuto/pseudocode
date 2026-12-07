/*
 * XREFs of SubtractRect
 * Callers:
 *     ?FBitsTouch@@YAHPEAUtagWND@@PEAUtagRECT@@PEAUtagSPB@@K@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     CreateSpb
 *     xxxTrackPopupMenuEx
 * Callees:
 *     IntersectRect
 */

BOOL SubtractRect(LPRECT lprcDst, const RECT *lprcSrc1, const RECT *lprcSrc2)
{
  BOOL v5; // eax
  BOOL v6; // r9d
  LONG top; // ebp
  int v8; // eax
  LONG right; // esi
  LONG bottom; // r11d
  tagRECT v12; // [rsp+20h] [rbp-28h] BYREF

  v12 = 0LL;
  v5 = IntersectRect(&v12, lprcSrc1, lprcSrc2);
  v6 = 0;
  *lprcDst = *lprcSrc1;
  if ( v5 )
  {
    top = lprcSrc1->top;
    v8 = v12.left <= lprcSrc1->left;
    if ( v12.top <= top )
    {
      ++v8;
    }
    right = lprcSrc1->right;
    if ( v12.right >= right )
    {
      ++v8;
    }
    bottom = lprcSrc1->bottom;
    if ( v12.bottom >= bottom )
    {
      ++v8;
    }
    if ( v8 == 4 )
    {
      *lprcDst = 0LL;
      return 0;
    }
    if ( v8 == 3 )
    {
      if ( v12.left <= lprcSrc1->left )
      {
        if ( v12.right >= right )
        {
          if ( v12.top <= top )
          {
            if ( v12.bottom < bottom )
            {
              lprcDst->top = v12.bottom;
            }
          }
          else
          {
            lprcDst->bottom = v12.top;
          }
        }
        else
        {
          lprcDst->left = v12.right;
        }
      }
      else
      {
        lprcDst->right = v12.left;
      }
    }
  }
  if ( lprcDst->left >= lprcDst->right )
  {
    return 0;
  }
  LOBYTE(v6) = lprcDst->top < lprcDst->bottom;
  return v6;
}
