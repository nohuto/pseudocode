/*
 * XREFs of ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callers:
 *     xxxEndScroll
 *     xxxTrackBox
 * Callees:
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     BitBltSysBmp
 *     DrawFrameControl
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     SetOrClrWF
 *     xxxWindowEvent
 */

void __fastcall zzzDrawInvertScrollArea(struct tagWND *hWnd, struct tagSBTRACK *a2, int a3, unsigned int a4)
{
  int v4; // esi
  unsigned __int16 v9; // ax
  int v10; // r12d
  int v11; // r8d
  bool v12; // zf
  int v13; // ebx
  int v14; // r12d
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  HWND v21; // rbx
  unsigned int v22; // r9d
  HDC v23; // rdx
  unsigned __int16 v24; // ax
  unsigned int v25; // r8d
  HDC hdc; // [rsp+30h] [rbp-48h]
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  v4 = 2;
  if ( a4 < 2 )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      RecalcTrackRect(a2);
      *(_DWORD *)a2 &= ~8u;
    }
    rc = (tagRECT)*((_OWORD *)a2 + 2);
    hdc = _GetDCEx((HWND)hWnd, 0LL, 0x10001u);
    if ( (*(_DWORD *)a2 & 2) != 0 )
    {
      v13 = 0;
      v14 = 10;
    }
    else
    {
      v14 = 1;
      v13 = 11;
    }
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(v13, DpiForSystem);
    v17 = GetDpiForSystem();
    v18 = GetDpiDependentMetric(v14, v17);
    v10 = 3;
    if ( DpiDependentMetric == rc.right - rc.left && v18 == rc.bottom - rc.top )
    {
      v19 = *(_DWORD *)a2;
      if ( a4 )
      {
        v20 = ~(2 * (_BYTE)v19) & 4 | 0x32;
      }
      else
      {
        v20 = (v19 & 2) != 0 ? 46 : 58;
      }
      v21 = (HWND)hdc;
      v22 = v20 + 1;
      if ( !a3 )
      {
        v22 = v20;
      }
      BitBltSysBmp((__int64)hdc, rc.left, rc.top, v22, 1);
    }
    else
    {
      v21 = (HWND)hdc;
      DrawFrameControl(hdc, &rc, 3u, (a4 != 0) | (a3 != 0 ? 0x4200 : 0) | ~*(_DWORD *)a2 & 2);
    }
    _ReleaseDC(v21, v23);
    if ( a4 )
    {
      v24 = 1544;
    }
    else
    {
      v24 = 1537;
    }
    SetOrClrWF(a3 != 0, hWnd, v24, 1);
    v11 = *(_DWORD *)a2;
    if ( !gdwDeferWinEvent )
    {
      v10 = 1;
    }
    v4 = a4 != 0 ? 5 : 1;
    v12 = (v11 & 4) == 0;
  }
  else
  {
    InvertScrollHilite((HWND)hWnd, (const struct tagRECT *)a2);
    if ( a4 == 2 )
    {
      v9 = 1538;
    }
    else
    {
      v9 = 1540;
    }
    SetOrClrWF(a3 != 0, hWnd, v9, 1);
    v10 = 3;
    v11 = *(_DWORD *)a2;
    if ( !gdwDeferWinEvent )
    {
      v10 = 1;
    }
    if ( a4 != 2 )
    {
      v4 = 4;
    }
    v12 = (v11 & 4) == 0;
  }
  if ( v12 )
  {
    v25 = ((v11 & 2) != 0) | 0xFFFFFFFA;
  }
  else
  {
    v25 = -4;
  }
  xxxWindowEvent(0x800Au, hWnd, v25, v4, v10);
}
