/*
 * XREFs of ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z
 * Callers:
 *     AlignRects
 * Callees:
 *     ?CenterRectangles@@YAXPEAUtagRECT@@I@Z
 *     ?RemoveOverlap@@YAPEAUtagRECT@@PEAU1@00@Z
 *     IntersectRect
 */

void __fastcall RemoveOverlaps(struct tagRECT *a1, unsigned int a2)
{
  __int64 v2; // rbp
  struct tagRECT *v4; // rbx
  struct tagRECT *v5; // rbp
  struct tagRECT *v6; // rdi
  tagRECT rcDst; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  CenterRectangles(a1, a2);
  v4 = a1 + 1;
  v5 = &a1[v2];
  while ( v4 < v5 )
  {
    v6 = a1;
    if ( a1 >= v4 )
    {
LABEL_6:
      ++v4;
    }
    else
    {
      while ( 1 )
      {
        rcDst = 0LL;
        if ( IntersectRect(&rcDst, v6, v4) )
        {
          break;
        }
        if ( ++v6 >= v4 )
        {
          goto LABEL_6;
        }
      }
      v4 = RemoveOverlap(v6, v4, &rcDst);
    }
  }
}
