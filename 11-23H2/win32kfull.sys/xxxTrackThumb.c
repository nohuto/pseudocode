/*
 * XREFs of xxxTrackThumb
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     PtInRect
 *     xxxEndScroll
 */

void __fastcall xxxTrackThumb(HWND hWnd, int a2, __int64 a3, int a4, struct tagSBCALC *a5)
{
  const RECT *v8; // rbx
  char v9; // r8
  int v10; // r9d
  int v11; // r10d
  int v12; // r8d
  bool v13; // zf
  int v14; // r9d
  int v15; // ecx
  POINT pt; // [rsp+40h] [rbp+8h]

  v8 = *(const RECT **)(*((_QWORD *)hWnd + 2) + 728LL);
  if ( BYTE1(a2) == 2 && v8 )
  {
    if ( (v8->left & 8) != 0 )
    {
      RecalcTrackRect(*(struct tagSBTRACK **)(*((_QWORD *)hWnd + 2) + 728LL));
      v8->left &= ~8u;
    }
    pt.y = SHIWORD(a4);
    pt.x = (__int16)a4;
    if ( PtInRect(v8 + 2, pt) )
    {
      v13 = (v9 & 2) == 0;
      v12 = *((_DWORD *)a5 + 15);
      if ( v13 )
      {
        v10 = v11;
      }
      v14 = v8[4].right + v10;
      if ( v14 >= v12 )
      {
        v15 = v12 + *((_DWORD *)a5 + 14);
        v12 = v14;
        if ( v14 >= v15 )
        {
          v12 = v15;
        }
      }
    }
    else
    {
      v12 = *((_DWORD *)a5 + 11);
    }
    xxxMoveThumb((struct tagWND *)hWnd, a5, v12);
    if ( a2 == 514 || _GetKeyState(1) >= 0 )
    {
      xxxEndScroll(hWnd, 0);
    }
  }
}
