/*
 * XREFs of ?UT_InvertCaret@@YAXXZ
 * Callers:
 *     CaretBlinkProc
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 * Callees:
 *     _ExcludeUpdateRgn
 *     GrePolyPatBlt
 *     GreSaveDCInternal
 *     IsVisible
 *     NtGdiBitBltInternal
 */

void UT_InvertCaret(void)
{
  __int64 v0; // rdi
  struct tagWND *v1; // rbx
  HWND v2; // rcx
  Gre::Base *DC; // rax
  HWND v4; // rsi
  int v5; // ebp
  unsigned __int64 v6; // rcx
  HDC v7; // rdx
  __int64 v8; // rbx
  int v9; // [rsp+20h] [rbp-68h]
  _DWORD v10[4]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  v0 = *(_QWORD *)(gptiCurrent + 440LL);
  v1 = *(struct tagWND **)(v0 + 304);
  if ( v1 && (unsigned int)IsVisible(*(_QWORD *)(v0 + 304)) )
  {
    DC = (Gre::Base *)_GetDC(v2);
    v4 = (HWND)DC;
    if ( *(_QWORD *)(*((_QWORD *)v1 + 5) + 136LL) )
    {
      GreSaveDCInternal(DC, 1);
      v5 = 1;
      if ( (*(_BYTE *)(*((_QWORD *)v1 + 5) + 21LL) & 1) != 0 )
      {
        ExcludeUpdateRgn((__int64)v4, v1);
      }
    }
    else
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)(v0 + 344);
    if ( v6 > 1 )
    {
      v8 = GreSelectBitmap(ghdcMem, *(_QWORD *)(v0 + 344));
      NtGdiBitBltInternal(
        (HDC)v4,
        *(_DWORD *)(v0 + 324),
        *(_DWORD *)(v0 + 328),
        *(_DWORD *)(v0 + 336),
        *(_DWORD *)(v0 + 332),
        ghdcMem,
        0,
        0,
        6684742,
        0,
        0);
      GreSelectBitmap(ghdcMem, v8);
    }
    else
    {
      v10[0] = *(_DWORD *)(v0 + 324);
      v10[1] = *(_DWORD *)(v0 + 328);
      v10[2] = *(_DWORD *)(v0 + 336);
      v10[3] = *(_DWORD *)(v0 + 332);
      if ( v6 == 1 )
      {
        v11 = *(_QWORD *)(gpsi + 4944LL);
      }
      else
      {
        v11 = ghbrWhite;
      }
      GrePolyPatBlt((__int64)v4, 5898313, (struct _POLYPATBLT *)v10, 1, v9);
    }
    if ( v5 )
    {
      GreRestoreDC((__int64)v4, 0xFFFFFFFFLL);
    }
    _ReleaseDC(v4, v7);
  }
  else
  {
    *(_DWORD *)(v0 + 312) &= ~1u;
  }
}
