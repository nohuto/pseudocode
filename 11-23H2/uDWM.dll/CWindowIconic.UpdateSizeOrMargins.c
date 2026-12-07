/*
 * XREFs of ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?DwmGetIdealIconicThumbnailSize@@YAH_NPEAUtagSIZE@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetWindowRectForLivePreview@CWindowIconic@@AEAAJPEAUtagRECT@@@Z
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowIconic::UpdateSizeOrMargins(CWindowIconic *this, char a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __m128i v6; // xmm6
  LONG v7; // r15d
  LONG right; // r13d
  LONG v9; // r14d
  LONG bottom; // r12d
  __int64 v11; // rax
  int left; // ecx
  LONG top; // esi
  int v14; // edx
  int v15; // r8d
  LONG v16; // ecx
  int v17; // eax
  int v18; // edx
  LONG v19; // ecx
  int v20; // eax
  char v21; // r12
  HWND v22; // rdx
  CWindowData *WindowDataByHwnd; // rax
  int WindowRestoreRect; // eax
  HMONITOR v25; // rax
  int v26; // eax
  int v27; // r8d
  int v28; // edx
  int WindowRectForLivePreview; // eax
  bool v30; // si
  int v31; // eax
  CVisual *v32; // rcx
  int v33; // eax
  int updated; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  int *v39; // r9
  char v41; // [rsp+38h] [rbp-59h]
  __m128i v43; // [rsp+40h] [rbp-51h] BYREF
  int nNumerator; // [rsp+50h] [rbp-41h] BYREF
  __int128 v45; // [rsp+58h] [rbp-39h]
  struct tagRECT v46; // [rsp+68h] [rbp-29h] BYREF
  __int128 v47; // [rsp+78h] [rbp-19h]
  _BYTE v48[8]; // [rsp+88h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-1h] BYREF
  struct tagRECT v50; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = *((_QWORD *)this + 9);
  v4 = *((_QWORD *)this + 10);
  v5 = 0;
  v6 = 0LL;
  v43 = 0LL;
  v50 = *(struct tagRECT *)(v2 + 48);
  v45 = *(_OWORD *)(v4 + 48);
  v47 = *(_OWORD *)(v4 + 64);
  if ( !*(_QWORD *)(v2 + 856) || *((_BYTE *)this + 20) )
  {
    Rect = 0LL;
    AdjustWindowRectEx(&Rect, *(_DWORD *)(v4 + 116), 0, 0);
    v9 = -Rect.left;
    right = Rect.right;
    v7 = -Rect.top;
    bottom = Rect.bottom;
    v43.m128i_i32[2] = -Rect.top;
    v43.m128i_i32[0] = -Rect.left;
    v43.m128i_i32[1] = Rect.right;
    v43.m128i_i32[3] = Rect.bottom;
    v6 = _mm_loadu_si128(&v43);
  }
  else
  {
    v7 = v43.m128i_i32[2];
    right = v43.m128i_i32[1];
    v9 = v43.m128i_i32[0];
    bottom = v43.m128i_i32[3];
  }
  if ( !*((_BYTE *)this + 20) )
  {
    DwmGetIdealIconicThumbnailSize(1, (struct tagSIZE *)&Rect);
    if ( *((_DWORD *)this + 4) == 2 && (v11 = *((_QWORD *)this + 3)) != 0 )
    {
      *(_QWORD *)&Rect.left = *(_QWORD *)(v11 + 24);
    }
    else
    {
      v22 = *(HWND *)(*((_QWORD *)this + 9) + 856LL);
      if ( v22 )
      {
        WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                             v22);
        if ( WindowDataByHwnd )
        {
          WindowRestoreRect = CWindowData::GetWindowRestoreRect(WindowDataByHwnd, &v46, 1);
          v5 = WindowRestoreRect;
          if ( WindowRestoreRect < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowRestoreRect, 0x16Eu);
            return v5;
          }
          v25 = MonitorFromWindow(0LL, 1u);
          if ( (unsigned int)GetDpiForMonitorInternal((__int64)v25, 0LL, (__int64)&nNumerator, (__int64)v48) )
          {
            v26 = MulDiv(375, nNumerator, 96);
            v27 = 0;
            top = v26;
            if ( v46.bottom - v46.top >= 0 )
            {
              v27 = v46.bottom - v46.top;
            }
            v28 = 0;
            if ( v46.right - v46.left >= 0 )
            {
              v28 = v46.right - v46.left;
            }
            left = MulDiv(v26, v28, v27);
            goto LABEL_10;
          }
        }
      }
    }
    left = Rect.left;
    top = Rect.top;
LABEL_10:
    v50.right = v9 + right + v50.left + left;
    v50.bottom = v7 + bottom + top + v50.top;
    goto LABEL_11;
  }
  WindowRectForLivePreview = CWindowIconic::GetWindowRectForLivePreview(this, &v50);
  v5 = WindowRectForLivePreview;
  if ( WindowRectForLivePreview < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowRectForLivePreview, 0x180u);
    return v5;
  }
LABEL_11:
  v14 = DWORD2(v45);
  v15 = DWORD1(v45);
  *(__m128i *)(*((_QWORD *)this + 10) + 64LL) = v6;
  *(_OWORD *)(*((_QWORD *)this + 10) + 264LL) = *(_OWORD *)(*((_QWORD *)this + 10) + 64LL);
  *(struct tagRECT *)(*((_QWORD *)this + 10) + 48LL) = v50;
  *(_OWORD *)(*((_QWORD *)this + 10) + 216LL) = *(_OWORD *)(*((_QWORD *)this + 10) + 48LL);
  *(_DWORD *)(*((_QWORD *)this + 10) + 332LL) = 1065353216;
  *(_DWORD *)(*((_QWORD *)this + 10) + 208LL) = 1065353216;
  *(_DWORD *)(*((_QWORD *)this + 10) + 212LL) = 1065353216;
  *(_QWORD *)(*((_QWORD *)this + 10) + 336LL) = 0x3FF0000000000000LL;
  v16 = 0;
  if ( v50.right - v50.left >= 0 )
  {
    v16 = v50.right - v50.left;
  }
  v17 = 0;
  v18 = v14 - v45;
  if ( v18 >= 0 )
  {
    v17 = v18;
  }
  if ( v17 != v16 )
  {
    goto LABEL_35;
  }
  v19 = 0;
  if ( v50.bottom - v50.top >= 0 )
  {
    v19 = v50.bottom - v50.top;
  }
  v20 = 0;
  if ( HIDWORD(v45) - v15 >= 0 )
  {
    v20 = HIDWORD(v45) - v15;
  }
  if ( v20 == v19 )
  {
    v21 = 0;
  }
  else
  {
LABEL_35:
    v21 = 1;
  }
  if ( (_DWORD)v45 != v50.left || (v41 = 0, v15 != v50.top) )
  {
    v41 = 1;
  }
  v30 = v9 != (_DWORD)v47 || __PAIR64__(v7, right) != *(_QWORD *)((char *)&v47 + 4) || v43.m128i_i32[3] != HIDWORD(v47);
  if ( v21 && (v31 = CTopLevelWindow::OnWindowSizeUpdated(*((CTopLevelWindow **)this + 11)), v5 = v31, v31 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0x18Du);
  }
  else
  {
    if ( v30 )
    {
      v32 = (CVisual *)*((_QWORD *)this + 11);
      v33 = *((_DWORD *)v32 + 22);
      if ( (v33 & 0x2000) == 0 )
      {
        *((_DWORD *)v32 + 22) = v33 | 0x2000;
        CVisual::PropagateDirtyChildren(v32);
      }
    }
    if ( v41 )
    {
      CTopLevelWindow::OnOffsetUpdated(*((CTopLevelWindow **)this + 11));
    }
    if ( v21 || v30 )
    {
      updated = CWindowIconic::UpdateClientArea(this);
      v5 = updated;
      if ( updated >= 0 )
      {
        v35 = CVisual::RenderRecursive(*((CVisual **)this + 11));
        v5 = v35;
        if ( v35 >= 0 )
        {
          v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 64LL))(*((_QWORD *)this + 13));
          v5 = v36;
          if ( v36 >= 0 )
          {
            if ( a2 )
            {
              LOBYTE(v38) = 1;
              LOBYTE(v37) = 1;
              CWindowData::NotifySWROfMarginOrSizeChange(*((CWindowData **)this + 9), v37, v38, v39);
            }
          }
          else
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x19Eu);
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x19Du);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x19Cu);
      }
    }
  }
  return v5;
}
