/*
 * XREFs of xxxDWP_DoNCActivate
 * Callers:
 *     xxxEndMenuLoop
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 * Callees:
 *     DwmAsyncActivationChange
 *     GetWindowBorders
 *     IsModelessMenuNotificationWindow
 *     IsToplevelWindowDesktopComposed
 *     SetOrClrWF
 *     xxxDrawCaptionBar
 *     xxxMenuBarDraw
 */

__int64 __fastcall xxxDWP_DoNCActivate(struct tagWND *hWnd, char a2, __int64 a3)
{
  __int16 v5; // r15
  int v6; // r14d
  int v7; // ecx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  void *v11; // rax
  _BYTE *v12; // rdx
  char v13; // r8
  __int16 v14; // di
  HRGN v15; // rbp
  Gre::Base *DCEx; // rsi
  __int64 v17; // rax
  HDC v18; // rdx
  int WindowBorders; // eax

  v5 = 4108;
  v6 = a2 & 1;
  if ( (a2 & 1) != 0 || (a2 & 2) == 0 && (unsigned int)IsModelessMenuNotificationWindow((__int64)hWnd) )
  {
    v7 = 1;
    v5 = 4109;
  }
  else
  {
    v7 = 0;
  }
  SetOrClrWF(v7, hWnd, 0x40u, 1);
  if ( a3 != -1 )
  {
    v12 = (_BYTE *)*((_QWORD *)hWnd + 5);
    v13 = v12[31];
    if ( (v13 & 0x10) != 0 && (v12[17] & 1) == 0 )
    {
      v14 = 0;
      if ( *(_DWORD *)(gpsi + 4576LL) != *(_DWORD *)(gpsi + 4580LL)
        || *(_DWORD *)(gpsi + 4604LL) != *(_DWORD *)(gpsi + 4644LL) )
      {
        v14 = 4108;
      }
      if ( (v13 & 0x20) == 0 && (v12[30] & 4) != 0 && *(_DWORD *)(gpsi + 4608LL) != *(_DWORD *)(gpsi + 4612LL) )
      {
        v14 |= 0x8000u;
      }
      if ( v14 )
      {
        v15 = (HRGN)UserValidateCopyRgn(a3);
        DCEx = (Gre::Base *)_GetDCEx((HWND)hWnd, v15, 0x10001u);
        if ( DCEx )
        {
          v17 = *((_QWORD *)hWnd + 5);
          if ( (*(_BYTE *)(v17 + 16) & 1) != 0 )
          {
            WindowBorders = GetWindowBorders(*(_DWORD *)(v17 + 28), *(_DWORD *)(v17 + 24));
            xxxMenuBarDraw(hWnd, DCEx, WindowBorders, WindowBorders);
          }
          xxxDrawCaptionBar(hWnd, DCEx, v5 | v14);
          _ReleaseDC((HWND)DCEx, v18);
        }
        else
        {
          GreDeleteObject((__int64)v15);
        }
      }
    }
  }
  result = IsToplevelWindowDesktopComposed((__int64)hWnd);
  if ( (_DWORD)result )
  {
    result = *((_QWORD *)hWnd + 5);
    if ( (*(_BYTE *)(result + 26) & 8) != 0 )
    {
      v10 = *(_QWORD *)hWnd;
      v11 = (void *)ReferenceDwmApiPort(v9);
      return DwmAsyncActivationChange(v11, v10, v6);
    }
  }
  return result;
}
