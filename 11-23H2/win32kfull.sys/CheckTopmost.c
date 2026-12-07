/*
 * XREFs of ?CheckTopmost@@YAHPEAUtagWINDOWPOS@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callees:
 *     CalcForegroundInsertAfter
 *     GetLastTopMostWindow
 *     GetTopMostInsertAfter
 */

__int64 __fastcall CheckTopmost(struct tagWINDOWPOS *a1)
{
  struct tagWND *v2; // rsi
  HWND v3; // rbx
  UINT flags; // eax
  HWND hwndInsertAfter; // rax
  __int64 v6; // rcx
  HWND *LastTopMostWindow; // rax
  HWND v8; // rax
  bool v9; // zf
  HWND *v10; // rax
  HWND *TopMostInsertAfter; // rax
  struct tagWND *v13; // rax
  HWND *v14; // rax
  HWND v15; // rax
  HWND v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ecx
  HWND *v19; // rax

  v2 = (struct tagWND *)_HMObjectFromHandle((__int64)a1->hwnd);
  v3 = 0LL;
  flags = a1->flags;
  if ( (flags & 0x14) == 0
    && a1->hwndInsertAfter <= (HWND)0xFFFFFFFFFFFFFFFDLL
    && v2 != *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v2 + 2) + 440LL) + 128LL) )
  {
    a1->hwndInsertAfter = 0LL;
  }
  if ( (flags & 4) != 0 )
  {
    return 0LL;
  }
  hwndInsertAfter = a1->hwndInsertAfter;
  if ( hwndInsertAfter == (HWND)1 )
  {
    return 2LL;
  }
  if ( hwndInsertAfter == (HWND)-2LL )
  {
    v6 = *((_QWORD *)v2 + 5);
    if ( (*(_BYTE *)(v6 + 24) & 8) == 0 )
    {
      v9 = (*(_WORD *)(v6 + 42) & 0x2FFF) == 669;
      goto LABEL_15;
    }
    LastTopMostWindow = (HWND *)GetLastTopMostWindow((__int64)v2);
    if ( LastTopMostWindow )
    {
      v8 = *LastTopMostWindow;
    }
    else
    {
      v8 = 0LL;
    }
    a1->hwndInsertAfter = v8;
    if ( v8 == a1->hwnd )
    {
      v9 = (*(_WORD *)(*((_QWORD *)v2 + 5) + 42LL) & 0x2FFF) == 669;
LABEL_15:
      if ( !v9 )
      {
        v10 = (HWND *)*((_QWORD *)v2 + 12);
        if ( v10 )
        {
          v3 = *v10;
        }
      }
      a1->hwndInsertAfter = v3;
    }
    return 2LL;
  }
  if ( hwndInsertAfter == (HWND)-1LL )
  {
    if ( gHardErrorHandler )
    {
      TopMostInsertAfter = (HWND *)GetTopMostInsertAfter((__int64)v2);
      if ( TopMostInsertAfter )
      {
        v3 = *TopMostInsertAfter;
      }
    }
    a1->hwndInsertAfter = v3;
    return 1LL;
  }
  if ( !hwndInsertAfter )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v2 + 5) + 24LL) & 8) == 0 )
    {
      v13 = CalcForegroundInsertAfter(v2);
      if ( v13 )
      {
        v3 = *(HWND *)v13;
      }
      a1->hwndInsertAfter = v3;
      return 0LL;
    }
LABEL_38:
    if ( gHardErrorHandler )
    {
      v19 = (HWND *)GetTopMostInsertAfter((__int64)v2);
      if ( v19 )
      {
        a1->hwndInsertAfter = *v19;
      }
    }
    return 0LL;
  }
  v14 = (HWND *)GetLastTopMostWindow((__int64)v2);
  if ( v14 )
  {
    v15 = *v14;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = a1->hwndInsertAfter;
  if ( v16 == v15 )
  {
    return 0LL;
  }
  v17 = _HMObjectFromHandle((__int64)v16);
  v18 = *(unsigned __int8 *)(*((_QWORD *)v2 + 5) + 24LL);
  if ( (*(_BYTE *)(*(_QWORD *)(v17 + 40) + 24LL) & 8) != 0 )
  {
    if ( (v18 & 8) == 0 )
    {
      return 1LL;
    }
    goto LABEL_38;
  }
  return (v18 >> 2) & 2;
}
