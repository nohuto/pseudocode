/*
 * XREFs of ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxSwitchWndProc
 * Callees:
 *     ?Getpswi@@YAPEAUtagSwitchWndInfo@@PEAUtagWND@@@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 *     _GetClientRect
 *     DrawEdge
 *     FillRect
 *     GetDPIServerInfo
 */

void __fastcall xxxPaintSwitchWindow(struct tagWND *a1)
{
  struct tagSwitchWndInfo *v2; // rbx
  HDC DCEx; // rsi
  HDC v4; // rdx
  __int64 DPIServerInfo; // rbp
  int v6; // ecx
  int v7; // r8d
  int v8; // eax
  int v9; // ecx
  LONG v10; // eax
  int v11; // edx
  LONG v12; // ecx
  LONG v13; // eax
  struct tagSwitchWndInfo *v14; // rax
  struct tagSwitchWndInfo *v15; // rbx
  int v16; // [rsp+20h] [rbp-58h]
  tagRECT qrc; // [rsp+50h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    v2 = Getpswi(a1);
    if ( v2 )
    {
      DCEx = _GetDCEx((HWND)a1, 0LL, 0x10000u);
      if ( !*((_DWORD *)v2 + 27) )
      {
        goto LABEL_6;
      }
      if ( _GetKeyState(18) >= 0 )
      {
        goto LABEL_21;
      }
      if ( !*((_DWORD *)v2 + 27) )
      {
LABEL_6:
        if ( _GetAsyncKeyState(18) >= 0 )
        {
          goto LABEL_21;
        }
      }
      GetClientRect((__int64)a1, (__m128i *)((char *)v2 + 92));
      FillRect(DCEx, (LPCRECT)((char *)v2 + 92), *(HBRUSH *)(gpsi + 4816LL));
      DPIServerInfo = GetDPIServerInfo();
      v6 = *(_DWORD *)(DPIServerInfo + 16);
      v7 = *(_DWORD *)(DPIServerInfo + 20);
      *((_DWORD *)v2 + 24) += v7;
      v8 = *((_DWORD *)v2 + 26) - v7;
      *((_DWORD *)v2 + 23) += 2 * v6;
      *((_DWORD *)v2 + 25) -= 2 * v6;
      *((_DWORD *)v2 + 26) = v8;
      *((_DWORD *)v2 + 24) = v8 - *(_DWORD *)(DPIServerInfo + 20);
      if ( !*((_DWORD *)v2 + 27) )
      {
        goto LABEL_10;
      }
      if ( _GetKeyState(18) >= 0 )
      {
        goto LABEL_21;
      }
      if ( !*((_DWORD *)v2 + 27) )
      {
LABEL_10:
        if ( _GetAsyncKeyState(18) >= 0 )
        {
          goto LABEL_21;
        }
      }
      v9 = *(int *)(DPIServerInfo + 16) >> 1;
      v10 = *((_DWORD *)v2 + 23) - v9;
      v11 = *(int *)(DPIServerInfo + 20) >> 1;
      qrc.right = *((_DWORD *)v2 + 25) + v9;
      v12 = v11 + *((_DWORD *)v2 + 26);
      qrc.left = v10;
      v13 = *((_DWORD *)v2 + 24) - v11;
      qrc.bottom = v12;
      qrc.top = v13;
      DrawEdge(DCEx, &qrc, 0xAu, 0xFu);
      if ( *((_DWORD *)v2 + 27) )
      {
        if ( _GetKeyState(18) >= 0 )
        {
          goto LABEL_21;
        }
        if ( *((_DWORD *)v2 + 27) )
        {
LABEL_15:
          xxxPaintIconsInSwitchWindow(a1, v2, DCEx, *((_DWORD *)v2 + 13), v16, *((_DWORD *)v2 + 11), 0, 0, 0LL);
          v14 = Getpswi(a1);
          v15 = v14;
          if ( v14
            && (!*((_DWORD *)v14 + 27) || _GetKeyState(18) < 0)
            && (*((_DWORD *)v15 + 27) || _GetAsyncKeyState(18) < 0) )
          {
            xxxDrawSwitchWndHilite(v15, DCEx, *((_DWORD *)v15 + 17), *((_DWORD *)v15 + 18), 1);
          }
          goto LABEL_21;
        }
      }
      if ( _GetAsyncKeyState(18) < 0 )
      {
        goto LABEL_15;
      }
LABEL_21:
      _ReleaseDC((HWND)DCEx, v4);
    }
  }
}
