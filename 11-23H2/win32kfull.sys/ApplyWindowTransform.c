/*
 * XREFs of ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 * Callers:
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     xxxTouchTargetWindow
 * Callees:
 *     ?TransformRect@@YAXPEBU_D3DMATRIX@@PEAUtagRECT@@H@Z
 *     TransformVector
 */

void __fastcall ApplyWindowTransform(const struct _D3DMATRIX *a1, struct tagPOINT *a2, struct tagRECT *a3, int a4)
{
  LONG v4; // ebx

  v4 = 0;
  if ( a2 )
  {
    TransformVector(&a1->_11, a2, &a2->y, 0LL, a4);
  }
  TransformVector(&a1->_11, (struct tagPOINT *)&a3[2], &a3[2].top, 0LL, a4);
  TransformRect(a1, a3, a4);
  TransformRect(a1, a3 + 1, a4);
  TransformVector(&a1->_11, (struct tagPOINT *)&a3[11].right, &a3[11].bottom, 0LL, a4 == 0);
  if ( a3[2].bottom > 0 )
  {
    do
    {
      TransformVector(&a1->_11, (struct tagPOINT *)&a3[3] + v4, &a3[3].top + 2 * v4, 0LL, a4);
      ++v4;
    }
    while ( v4 < a3[2].bottom );
  }
}
