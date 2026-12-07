/*
 * XREFs of ?GetLayeredRegion@@YA_NPEAUtagWND@@PEAUHRGN__@@PEA_N@Z
 * Callers:
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetWindowRgn@@YAHPEAUtagWND@@PEAUHRGN__@@K@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     _GetTopLevelWindow
 *     GreScaleRgnToDestLogPixel
 *     W32GetThreadWin32Thread
 */

char __fastcall GetLayeredRegion(struct tagWND *a1, HRGN a2, bool *a3)
{
  bool v3; // bl
  char v7; // r14
  __int64 DesktopWindow; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  char v12; // di
  int v13; // ecx
  int WindowRgn; // edi
  const struct tagWND *TopLevelWindow; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax

  v3 = 0;
  v7 = 1;
  if ( *((_QWORD *)a1 + 13) && (DesktopWindow = GetDesktopWindow((__int64)a1), v9 == DesktopWindow) )
  {
    v10 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL);
    if ( !v10 )
    {
      goto LABEL_4;
    }
    WindowRgn = GreCombineRgn((__int64)a2, v10, 0LL, 5LL);
    if ( !WindowRgn )
    {
      goto LABEL_4;
    }
    v16 = *((_QWORD *)a1 + 5);
    if ( (*(_WORD *)(v16 + 42) & 0x2FFF) != 0x29D )
    {
      WindowRgn = GreOffsetRgn((__int64)a2, (unsigned int)-*(_DWORD *)(v16 + 88), (unsigned int)-*(_DWORD *)(v16 + 92));
    }
    if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
    {
      if ( *((_QWORD *)PtiCurrentShared() + 58) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
        {
          v17 = *((_QWORD *)a1 + 5);
          v18 = *(_DWORD *)(v17 + 288);
          if ( (v18 & 0xF) == 0 && (v18 & 0x40000000) != 0 )
          {
            GreScaleRgnToDestLogPixel(*(unsigned __int16 *)(v17 + 284), (__int64)a2);
          }
        }
      }
    }
    if ( !WindowRgn )
    {
LABEL_4:
      v7 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    v12 = 2 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4 | 1);
    if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
    {
      if ( *((_QWORD *)PtiCurrentShared() + 58) )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0 )
        {
          v13 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
          if ( (v13 & 0xF) == 0 && (v13 & 0x40000000) != 0 )
          {
            v12 |= 0x20u;
          }
        }
      }
    }
    WindowRgn = GetWindowRgn(a1, a2, v12);
  }
  if ( WindowRgn == 1 )
  {
    TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v3 = _GhostWindowFromHungWindow(TopLevelWindow) != 0LL;
    }
  }
LABEL_5:
  *a3 = v3;
  return v7;
}
