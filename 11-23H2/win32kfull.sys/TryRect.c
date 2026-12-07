/*
 * XREFs of ?TryRect@@YAHIHHHHPEAUtagRECT@@PEAUtagPOINT@@PEAUtagMONITOR@@@Z
 * Callers:
 *     FindBestPos
 * Callees:
 *     GetMonitorWorkRect
 *     IntersectRect
 */

__int64 __fastcall TryRect(
        int a1,
        LONG right,
        LONG bottom,
        int a4,
        int a5,
        RECT *lprcSrc2,
        struct tagPOINT *a7,
        struct tagMONITOR *a8)
{
  unsigned int v12; // r14d
  int v13; // edi
  int v14; // edi
  bool v15; // cc
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  v12 = 0;
  rcDst = (tagRECT)*GetMonitorWorkRect((__m128i *)&rcDst, (__int64)a8);
  if ( a1 )
  {
    v13 = a1 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
LABEL_7:
          rcDst.right = right + a4;
          rcDst.bottom = bottom + a5;
          rcDst.left = right;
          a7->x = right;
          a7->y = bottom;
          rcDst.top = bottom;
          LOBYTE(v12) = !IntersectRect(&rcDst, &rcDst, lprcSrc2);
          return v12;
        }
        bottom = lprcSrc2->bottom;
        v15 = bottom + a5 <= rcDst.bottom;
      }
      else
      {
        right = lprcSrc2->right;
        v15 = right + a4 <= rcDst.right;
      }
      if ( v15 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      bottom = lprcSrc2->top - a5;
      if ( bottom >= rcDst.top )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
    right = lprcSrc2->left - a4;
    if ( right >= rcDst.left )
    {
      goto LABEL_7;
    }
  }
  return 0LL;
}
