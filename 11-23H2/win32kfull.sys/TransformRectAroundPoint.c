/*
 * XREFs of TransformRectAroundPoint
 * Callers:
 *     ?TransformRectAroundCursor@@YAXPEAUMOVESIZEDATA@@PEBUtagRECT@@GPEAU2@2G@Z
 *     GetNewMonitor
 * Callees:
 *     <none>
 */

INT __fastcall TransformRectAroundPoint(
        RECT *a1,
        unsigned __int16 a2,
        struct tagRECT *a3,
        RECT *a4,
        unsigned __int16 a5,
        __int64 a6)
{
  INT v9; // eax
  LONG top; // r9d
  INT v11; // r8d
  INT v12; // edx
  INT result; // eax
  LONG v14; // ecx
  INT v15; // edi
  INT v16; // eax
  INT v17; // ecx
  INT v18; // eax
  INT v19; // ecx

  if ( a3 )
  {
    v9 = EngMulDiv(a6 - a1->left, a3->right - a3->left, a1->right - a1->left);
    top = a1->top;
    v11 = a1->bottom - top;
    v12 = a3->bottom - a3->top;
    a4->left = a6 - v9;
    result = EngMulDiv(HIDWORD(a6) - top, v12, v11);
    a4->right = a4->left + a3->right - a3->left;
    v14 = HIDWORD(a6) - result + a3->bottom - a3->top;
    a4->top = HIDWORD(a6) - result;
  }
  else
  {
    v15 = a2;
    a4->left = a6 - EngMulDiv(a6 - a1->left, a5, a2);
    v16 = EngMulDiv(HIDWORD(a6) - a1->top, a5, v15);
    v17 = a1->right - a1->left;
    a4->top = HIDWORD(a6) - v16;
    v18 = EngMulDiv(v17, a5, v15);
    v19 = a1->bottom - a1->top;
    a4->right = a4->left + v18;
    result = EngMulDiv(v19, a5, v15);
    v14 = result + a4->top;
  }
  a4->bottom = v14;
  return result;
}
