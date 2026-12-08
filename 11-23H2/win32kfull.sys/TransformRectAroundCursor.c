/*
 * XREFs of ?TransformRectAroundCursor@@YAXPEAUMOVESIZEDATA@@PEBUtagRECT@@GPEAU2@2G@Z
 * Callers:
 *     ?DetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     GetNewMonitor
 * Callees:
 *     TransformRectAroundPoint
 */

void __fastcall TransformRectAroundCursor(
        struct MOVESIZEDATA *a1,
        const struct tagRECT *a2,
        unsigned __int16 a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        unsigned __int16 a6)
{
  INT v9; // ebp
  INT v10; // r8d
  INT v11; // edx
  int v12; // edx
  LONG right; // eax

  v9 = a3;
  TransformRectAroundPoint((RECT *)a2, a3, a4, a5, a6, *(_QWORD *)((char *)a1 + 268));
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
  {
    if ( a4 )
    {
      v10 = a2->bottom - a2->top;
      v11 = a4->bottom - a4->top;
    }
    else
    {
      v10 = v9;
      v11 = a6;
    }
    v12 = *((_DWORD *)a1 + 43) - EngMulDiv(*((_DWORD *)a1 + 43), v11, v10);
    right = a5->right;
    a5->bottom += v12;
    a5->top += v12;
    a5->right = right;
  }
}
