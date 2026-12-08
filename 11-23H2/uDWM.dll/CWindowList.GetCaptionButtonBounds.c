/*
 * XREFs of ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 * Callers:
 *     ?GetWindowAttribute@CWindowList@@AEAAJPEAUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 * Callees:
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH_N@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAJPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     floor
 */

__int64 __fastcall CWindowList::GetCaptionButtonBounds(CWindowList *this, HWND a2, char a3, struct tagRECT *a4)
{
  int v5; // ebx
  int SyncedWindowDataByHwnd; // eax
  unsigned int v8; // esi
  CWindowData *v9; // rbp
  int CurrentStyle; // r14d
  int v11; // edx
  int v12; // edi
  int v13; // r12d
  int v14; // edx
  int MetricsForCaptionBar; // r15d
  float v16; // xmm6_4
  float v17; // xmm7_4
  int v18; // edx
  LONG v19; // edx
  int v21; // ecx
  LONG v22; // ecx
  CWindowData *v23; // [rsp+30h] [rbp-68h] BYREF

  v5 = 0;
  v23 = 0LL;
  SyncedWindowDataByHwnd = CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v23);
  v8 = SyncedWindowDataByHwnd;
  if ( SyncedWindowDataByHwnd < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowDataByHwnd, 0x15BEu);
    return v8;
  }
  v9 = v23;
  if ( !v23 )
  {
    return (unsigned int)-2147024809;
  }
  CurrentStyle = CTopLevelWindow::GetCurrentStyle((__int64)v23);
  if ( !CTopLevelWindow::HasRenderedBorder(CurrentStyle) )
  {
    return (unsigned int)-2147024809;
  }
  v11 = *((_DWORD *)v9 + 28);
  v12 = 0;
  v13 = v11 + 1;
  if ( (CurrentStyle & 0x20) == 0 )
  {
    v13 = v11 - 1;
  }
  v14 = 53;
  if ( (CurrentStyle & 2) == 0 )
  {
    v14 = 31;
  }
  MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(v9, v14, a3);
  v16 = (float)MetricsForCaptionBar;
  if ( (CurrentStyle & 0x400) != 0 )
  {
    v12 = (int)floor((float)(v16 * 2.2272727) + 0.5);
  }
  v17 = v16 * 2.1818182;
  if ( (CurrentStyle & 0x200) != 0 )
  {
    v12 += (int)floor(v17 + 0.5);
  }
  if ( (CurrentStyle & 0x100) != 0 )
  {
    if ( (CurrentStyle & 0x800) != 0 )
    {
      v12 += (int)floor(v17 + 0.5);
    }
  }
  else if ( (CurrentStyle & 0x800) == 0 )
  {
    goto LABEL_17;
  }
  v12 += (int)floor((float)(v16 * 2.2272727) + 0.5);
LABEL_17:
  a4->top = 0;
  v18 = 0;
  a4->bottom = MetricsForCaptionBar + *((_DWORD *)v9 + 28);
  if ( *((_DWORD *)v9 + 56) - *((_DWORD *)v9 + 54) >= 0 )
  {
    v18 = *((_DWORD *)v9 + 56) - *((_DWORD *)v9 + 54);
  }
  v19 = v18 - v13;
  a4->right = v19;
  a4->left = v19 - v12;
  if ( (CurrentStyle & 0x20000) != 0 && (*((_DWORD *)v9 + 30) & 0x400000) == 0 )
  {
    v21 = 0;
    if ( *((_DWORD *)v9 + 56) - *((_DWORD *)v9 + 54) >= 0 )
    {
      v21 = *((_DWORD *)v9 + 56) - *((_DWORD *)v9 + 54);
    }
    v22 = v21 - v19;
    a4->left = v22;
    if ( v12 >= 0 )
    {
      v5 = v12;
    }
    a4->right = v22 + v5;
  }
  return v8;
}
