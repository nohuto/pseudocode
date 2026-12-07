/*
 * XREFs of ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 * Callers:
 *     ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 *     ?IsInWindowResizeChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NIW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 *     ?GetResizeBorderOffsets@CTopLevelWindow@@QEAA?AUtagRECT@@I@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowList::ApplyWindowResizeStateTransition(CWindowList *this, __int64 a2, __int64 a3, int *a4)
{
  float v5; // xmm6_4
  struct CWindowData *v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rbx
  const RECT *ResizeBorderOffsets; // rax
  CAcrylicSheet *v12; // rcx
  _BYTE v13[40]; // [rsp+30h] [rbp-98h]
  _OWORD v14[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v15; // [rsp+80h] [rbp-48h]
  struct tagRECT v16; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( (*(_BYTE *)(*((_QWORD *)this + 88) + 677LL) & 0x40) == 0 )
  {
    if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22)
      || (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
    {
      v5 = FLOAT_0_000001;
    }
    else
    {
      v5 = FLOAT_0_1;
    }
    v6 = (struct CWindowData *)*((_QWORD *)this + 88);
    if ( (*((_BYTE *)v6 + 677) & 0x20) != 0 )
    {
      v7 = CWindowList::EnsureAcrylicSheet(this);
      if ( v7 < 0 )
      {
        v8 = 3259LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
      v10 = *((_QWORD *)this + 68);
      ResizeBorderOffsets = CTopLevelWindow::GetResizeBorderOffsets(
                              *(CTopLevelWindow **)(*((_QWORD *)this + 88) + 440LL),
                              &v16,
                              *(_DWORD *)(*((_QWORD *)this + 88) + 784LL));
      *(_DWORD *)v13 = 0;
      *(_OWORD *)&v13[8] = 0LL;
      *(_OWORD *)&v13[24] = _xmm;
      v14[1] = *(_OWORD *)&v13[16];
      v14[0] = *(_OWORD *)v13;
      v15 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v13[24], *(__m128d *)&v13[24]);
      CAcrylicSheet::AnimateRect(v10, ResizeBorderOffsets, v5, 12, (__int64)v14, 0.0);
    }
    else
    {
      v12 = (CAcrylicSheet *)*((_QWORD *)this + 68);
      if ( v12 )
      {
        CAcrylicSheet::AnimateRect(v12, v6, v5, a4, 0.0);
      }
    }
  }
  v7 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 0);
  if ( v7 < 0 )
  {
    v8 = 3277LL;
    goto LABEL_9;
  }
  return 0LL;
}
