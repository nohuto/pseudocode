/*
 * XREFs of ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetBitmapSource@CImage@@QEAAJPEAVCBitmapSource@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDirectTouchVisual::StartDown(
        __int64 a1,
        const struct tagPOINT *a2,
        const struct tagRECT *a3,
        int a4)
{
  __int64 v7; // rax
  bool v8; // zf
  char v9; // al
  __int64 v10; // rax
  char v11; // al
  __int64 v12; // rax
  double v13; // xmm6_8
  _QWORD *v14; // r8
  int v15; // esi
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+30h] [rbp-58h] BYREF

  *(_DWORD *)(a1 + 376) = a4;
  *(_BYTE *)(a1 + 408) = 0;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmDirectTouchDownAnimation_BeginDraw_Info,
      (__int64)a3,
      1u,
      &v20);
  }
  v7 = *(_QWORD *)(a1 + 392);
  if ( v7 )
  {
    v8 = (*(_DWORD *)(v7 + 8))-- == 1;
    v9 = CDesktopManager::s_fTimelineDirty;
    if ( v8 )
    {
      v9 = 1;
    }
    *(_QWORD *)(a1 + 392) = 0LL;
    CDesktopManager::s_fTimelineDirty = v9;
  }
  CDirectTouchVisual::StopDownTimeline((CDirectTouchVisual *)a1, (__int64)a2, (__int64)a3);
  v10 = *(_QWORD *)(a1 + 400);
  if ( v10 )
  {
    v8 = (*(_DWORD *)(v10 + 8))-- == 1;
    v11 = CDesktopManager::s_fTimelineDirty;
    if ( v8 )
    {
      v11 = 1;
    }
    *(_QWORD *)(a1 + 400) = 0LL;
    CDesktopManager::s_fTimelineDirty = v11;
  }
  v12 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
          WPF::g_pProcessHeap,
          120LL);
  v20.Ptr = v12;
  v13 = 0.0;
  if ( !v12 )
  {
    *(_QWORD *)(a1 + 400) = 0LL;
    goto LABEL_18;
  }
  CTimelineBase::CTimelineBase(v12, *(float *)(a1 + 372), 0.0, 0.0, 0);
  *v14 = &CTimeline<float>::`vftable';
  *(_QWORD *)(a1 + 400) = v14;
  if ( !v14 )
  {
LABEL_18:
    v15 = -2147024882;
    v16 = 103;
    goto LABEL_19;
  }
  v15 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
  if ( v15 < 0 )
  {
    v16 = 105;
LABEL_19:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, v16);
    CDirectTouchVisual::StopTimer((CDirectTouchVisual *)a1, v17, v18);
    goto LABEL_20;
  }
  CDirectTouchVisual::UpdateLocationWithScalar((CDirectTouchVisual *)a1, a2, a3, *(float *)(a1 + 360));
  CImage::SetBitmapSource(*(CImage **)(a1 + 416), *(struct CBitmapSource **)(a1 + 424));
  if ( (*(_BYTE *)(a1 + 376) & 1) != 0 )
  {
    v13 = *(float *)(a1 + 352);
  }
LABEL_20:
  CVisual::SetOpacity((CVisual *)a1, v13);
  return (unsigned int)v15;
}
