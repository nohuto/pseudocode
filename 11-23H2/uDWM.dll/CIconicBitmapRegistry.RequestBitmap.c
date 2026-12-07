/*
 * XREFs of ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@PEAUHWND__@@_N2222PEAW4IconicRepresentationType@@@Z
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?InvalidateBitmaps@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@K@Z
 *     ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 *     ?OnLivePreviewDismissed@CIconicBitmapRegistry@@QEAAXXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?DwmGetIdealIconicThumbnailSize@@YAH_NPEAUtagSIZE@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?RegisterBitmapPending@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?UpdateIconicBitmapTimerEnabled@CIconicBitmapRegistry@@AEAAXXZ
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CIconicBitmapRegistry::RequestBitmap(CIconicBitmapRegistry *this, struct CWindowData *a2, char a3)
{
  unsigned int v3; // esi
  char v4; // bp
  unsigned int v8; // eax
  __int64 *v9; // rcx
  unsigned int v10; // edx
  struct CWindowData **v12; // r8
  int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // eax
  int v17; // r14d
  HWND v18; // r15
  __int64 v19; // rcx
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  DPI_AWARENESS AwarenessFromDpiAwarenessContext; // eax
  HWND v22; // rdx
  CWindowData *WindowDataByHwnd; // rax
  int WindowRestoreRect; // eax
  HMONITOR v25; // rax
  LONG v26; // eax
  int v27; // r8d
  int v28; // edx
  LPARAM v29; // rdi
  WPARAM v30; // r8
  LPARAM v31; // r9
  UINT v32; // edx
  CDesktopManager *v33; // rcx
  int started; // eax
  struct tagRECT v35; // [rsp+30h] [rbp-38h] BYREF
  char v36; // [rsp+78h] [rbp+10h] BYREF
  int nNumerator; // [rsp+80h] [rbp+18h] BYREF
  struct tagSIZE v38; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a2 != (struct CWindowData *)-2LL )
  {
    v8 = *((_DWORD *)this + 18);
    v9 = (__int64 *)((char *)this + 48);
    v10 = 0;
    if ( v8 )
    {
      v12 = (struct CWindowData **)(*v9 + 8);
      do
      {
        if ( *v12 == a2 )
        {
          break;
        }
        ++v10;
        v12 += 2;
      }
      while ( v10 < v8 );
    }
    if ( v10 < v8 )
    {
      v4 = 1;
      v13 = DynArray<CIconicBitmapPending,0>::RemoveAt(v9, v10);
      v3 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x160u);
      }
    }
  }
  if ( a3 )
  {
    if ( a2 == (struct CWindowData *)-2LL )
    {
      IsWindowTab((struct CWindowData *)0xFFFFFFFFFFFFFFFELL);
    }
    else
    {
      *(_QWORD *)&v35.right = a2;
      v14 = *((unsigned int *)this + 18);
      v15 = v14 + 1;
      *(double *)&v35.left = *((double *)CDesktopManager::s_pDesktopManagerInstance + 33) + 10.0;
      if ( (int)v14 + 1 < (unsigned int)v14 )
      {
        v3 = -2147024362;
        v16 = 181;
        v17 = -2147024362;
LABEL_33:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v16);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x16Cu);
        return v3;
      }
      v17 = 0;
      if ( v15 > *((_DWORD *)this + 17) )
      {
        v17 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 48, 0x10u, 1, &v35);
        v3 = v17;
        if ( v17 < 0 )
        {
          v16 = 192;
          goto LABEL_33;
        }
      }
      else
      {
        *(struct tagRECT *)(*((_QWORD *)this + 6) + 16 * v14) = v35;
        *((_DWORD *)this + 18) = v15;
      }
      if ( IsWindowTab(a2) && a2 != (struct CWindowData *)-1LL )
      {
        if ( *((_DWORD *)a2 + 148) && *(_DWORD *)(**((_QWORD **)a2 + 71) + 73LL) )
        {
          return 0LL;
        }
        goto LABEL_36;
      }
      v3 = v17;
      if ( a2 != (struct CWindowData *)-1LL )
      {
LABEL_36:
        v18 = (HWND)*((_QWORD *)a2 + 5);
        CIconicBitmapRegistry::RegisterBitmapPending(this, a2, 1);
        v3 = v17;
        if ( v4 )
        {
          goto LABEL_57;
        }
        if ( !v18 )
        {
          goto LABEL_57;
        }
        v38 = 0LL;
        WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(v18);
        AwarenessFromDpiAwarenessContext = GetAwarenessFromDpiAwarenessContext(WindowDpiAwarenessContext);
        if ( !(unsigned int)DwmGetIdealIconicThumbnailSize(
                              AwarenessFromDpiAwarenessContext != DPI_AWARENESS_UNAWARE,
                              &v38) )
        {
          goto LABEL_57;
        }
        v22 = (HWND)*((_QWORD *)a2 + 107);
        if ( v22 )
        {
          WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                               v22);
          if ( WindowDataByHwnd )
          {
            WindowRestoreRect = CWindowData::GetWindowRestoreRect(WindowDataByHwnd, &v35, 1);
            v3 = WindowRestoreRect;
            if ( WindowRestoreRect < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowRestoreRect, 0x19Bu);
              return v3;
            }
            v25 = MonitorFromWindow(0LL, 1u);
            if ( (unsigned int)GetDpiForMonitorInternal((__int64)v25, 0LL, (__int64)&nNumerator, (__int64)&v36) )
            {
              v26 = MulDiv(375, nNumerator, 96);
              v27 = 0;
              if ( v35.bottom - v35.top >= 0 )
              {
                v27 = v35.bottom - v35.top;
              }
              v38.cy = v26;
              v28 = 0;
              if ( v35.right - v35.left >= 0 )
              {
                v28 = v35.right - v35.left;
              }
              v38.cx = MulDiv(v26, v28, v27);
            }
          }
        }
        v29 = LOWORD(v38.cy) | (LOWORD(v38.cx) << 16);
        if ( CWindowData::IsImmersiveWindow(a2) )
        {
          v30 = *((_QWORD *)a2 + 5);
        }
        else
        {
          v30 = 0LL;
        }
        v31 = v29;
        v32 = 803;
        goto LABEL_56;
      }
    }
    v19 = *(_QWORD *)(*((_QWORD *)this + 12) + 72LL);
    v18 = *(HWND *)(v19 + 40);
    *((_BYTE *)this + 89) = 1;
    if ( v4 )
    {
LABEL_57:
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0qp_EtwEventWriteTransfer(v19, &UdwmManageIconicThumbnail_Info, 3LL, v18);
      }
      if ( !IsWindowTab(a2) )
      {
        v33 = CDesktopManager::s_pDesktopManagerInstance;
        if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 23) )
        {
          *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 23) = 1;
          started = CDesktopManager::PostStartAnimations(v33);
          v3 = started;
          if ( started < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x1B3u);
          }
        }
      }
      return v3;
    }
    v31 = 0LL;
    v32 = 806;
    v30 = 0LL;
LABEL_56:
    PostMessageW(v18, v32, v30, v31);
    goto LABEL_57;
  }
  if ( a2 == (struct CWindowData *)-2LL )
  {
    goto LABEL_14;
  }
  if ( !v4 )
  {
    if ( a2 == (struct CWindowData *)-1LL || !*((_QWORD *)a2 + 107) )
    {
      return v3;
    }
    goto LABEL_12;
  }
  if ( a2 == (struct CWindowData *)-1LL )
  {
LABEL_14:
    *((_BYTE *)this + 89) = 0;
    goto LABEL_13;
  }
LABEL_12:
  CIconicBitmapRegistry::RegisterBitmapPending(this, a2, 0);
LABEL_13:
  CIconicBitmapRegistry::UpdateIconicBitmapTimerEnabled(this);
  return v3;
}
