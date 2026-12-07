/*
 * XREFs of ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CIndirectTouchVisual::StartHover(__int64 a1)
{
  CIndirectTouchVisual *v2; // rcx
  int v3; // r8d
  const struct tagPOINT *v4; // r9
  __int64 v5; // rax
  float *v6; // rdi
  int *v7; // rsi
  _QWORD *v8; // r8
  int v9; // eax
  unsigned int v10; // r9d
  __int64 v11; // rax
  _QWORD *v12; // r8
  CImage **v13; // rcx

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *((_DWORD *)v2 + 89) = v3;
  CIndirectTouchVisual::UpdateLocation(v2, v4);
  v5 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         120LL);
  v6 = (float *)(a1 + 332);
  v7 = (int *)(a1 + 352);
  if ( v5 )
  {
    CTimelineBase::CTimelineBase(v5, *v6, (float)*v7, 0.0, 0);
    *v8 = &CTimeline<float>::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(a1 + 360) = v8;
  if ( v8 )
  {
    v11 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
            WPF::g_pProcessHeap,
            120LL);
    if ( v11 )
    {
      CTimelineBase::CTimelineBase(v11, *v6, *(float *)(a1 + 348), 1.0, 0);
      *v12 = &CTimeline<float>::`vftable';
    }
    else
    {
      v12 = 0LL;
    }
    *(_QWORD *)(a1 + 376) = v12;
    if ( v12 )
    {
      v9 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
      if ( v9 >= 0 )
      {
        CIndirectTouchVisual::SetETWAnimation(a1, 2);
        return 0LL;
      }
      v10 = 132;
    }
    else
    {
      v9 = -2147024882;
      v10 = 130;
    }
  }
  else
  {
    v9 = -2147024882;
    v10 = 127;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v10);
  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *v7 = 0;
  *(_DWORD *)(a1 + 348) = 1065353216;
  CIndirectTouchVisual::UpdateOpacityAndSource(v13);
  return 0LL;
}
