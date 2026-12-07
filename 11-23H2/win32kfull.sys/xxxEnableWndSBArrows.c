/*
 * XREFs of ?xxxEnableWndSBArrows@@YAHPEAUtagWND@@II@Z
 * Callers:
 *     xxxEnableScrollBar
 *     xxxSetScrollBar
 * Callees:
 *     _InitPwSB
 *     IsVisible
 *     xxxDrawScrollBar
 *     xxxWindowEvent
 */

__int64 __fastcall xxxEnableWndSBArrows(HWND hWnd, int a2, int a3)
{
  unsigned int *inited; // rbx
  unsigned int v4; // edi
  int v8; // r12d
  unsigned int v9; // ebp
  HDC v10; // rdx
  HDC DCEx; // r15
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int64 v16; // rcx
  struct tagWND *v17; // rcx
  __int64 v18; // rcx
  struct tagWND *v19; // rcx

  inited = (unsigned int *)*((_QWORD *)hWnd + 19);
  v4 = 0;
  v8 = 0;
  if ( inited )
  {
    v9 = *inited;
  }
  else
  {
    if ( !a3 )
    {
      return 0LL;
    }
    v9 = 0;
    inited = (unsigned int *)InitPwSB((__int64)hWnd);
    if ( !inited )
    {
      return 0LL;
    }
  }
  DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
  if ( DCEx )
  {
    if ( !a2 || a2 == 3 )
    {
      v12 = *inited & 0xFFFFFFFC;
      if ( a3 )
      {
        v12 = a3 | *inited;
      }
      *inited = v12;
      if ( v12 != v9 )
      {
        v9 = v12;
        v8 = 1;
        v16 = *((_QWORD *)hWnd + 5);
        if ( (*(_BYTE *)(v16 + 16) & 4) != 0 && (*(_BYTE *)(v16 + 31) & 0x20) == 0 )
        {
          if ( (unsigned int)IsVisible((__int64)hWnd) )
          {
            xxxDrawScrollBar(v17, DCEx, 0);
            if ( inited != *((unsigned int **)hWnd + 19) )
            {
              goto LABEL_16;
            }
          }
        }
      }
      if ( ((*(_BYTE *)inited ^ (unsigned __int8)v9) & 1) != 0 )
      {
        xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -6, 1, 1);
        if ( inited != *((unsigned int **)hWnd + 19) )
        {
          goto LABEL_16;
        }
      }
      if ( ((*(_BYTE *)inited ^ (unsigned __int8)v9) & 2) != 0 )
      {
        xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -6, 5, 1);
        if ( inited != *((unsigned int **)hWnd + 19) )
        {
          goto LABEL_16;
        }
      }
    }
    if ( ((a2 - 1) & 0xFFFFFFFD) == 0 )
    {
      v13 = *inited;
      v14 = a3 ? (4 * a3) | v13 : v13 & 0xFFFFFFF3;
      *inited = v14;
      if ( v14 != v9 )
      {
        v18 = *((_QWORD *)hWnd + 5);
        v8 = 1;
        if ( (*(_BYTE *)(v18 + 16) & 2) != 0 && (*(_BYTE *)(v18 + 31) & 0x20) == 0 )
        {
          if ( (unsigned int)IsVisible((__int64)hWnd) )
          {
            xxxDrawScrollBar(v19, DCEx, 1);
            if ( inited != *((unsigned int **)hWnd + 19) )
            {
              goto LABEL_16;
            }
          }
        }
        if ( ((*(_BYTE *)inited ^ (unsigned __int8)v9) & 4) != 0 )
        {
          xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -5, 1, 1);
          if ( inited != *((unsigned int **)hWnd + 19) )
          {
            goto LABEL_16;
          }
        }
        if ( ((*(_BYTE *)inited ^ (unsigned __int8)v9) & 8) != 0 )
        {
          xxxWindowEvent(0x800Au, (struct tagWND *)hWnd, -5, 5, 1);
        }
      }
    }
    v4 = v8;
LABEL_16:
    _ReleaseDC((HWND)DCEx, v10);
    return v4;
  }
  return 0LL;
}
