/*
 * XREFs of ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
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

__int64 __fastcall CIndirectTouchVisual::StartEngage(__int64 a1)
{
  CIndirectTouchVisual *v2; // rcx
  int v3; // r8d
  const struct tagPOINT *v4; // r9
  __int64 v5; // rax
  int *v6; // rsi
  _QWORD *v7; // r8
  int v8; // eax
  unsigned int v9; // r9d
  __int64 v10; // rax
  _QWORD *v11; // r8
  CImage **v12; // rcx

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *((_DWORD *)v2 + 89) = v3;
  CIndirectTouchVisual::UpdateLocation(v2, v4);
  v5 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         120LL);
  v6 = (int *)(a1 + 352);
  if ( v5 )
  {
    CTimelineBase::CTimelineBase(v5, *(float *)(a1 + 328), (float)*v6, 14.0, 0);
    *v7 = &CTimeline<float>::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)(a1 + 360) = v7;
  if ( v7 )
  {
    v10 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
            WPF::g_pProcessHeap,
            120LL);
    if ( v10 )
    {
      CTimelineBase::CTimelineBase(v10, *(float *)(a1 + 332), *(float *)(a1 + 348), 1.0, 0);
      *v11 = &CTimeline<float>::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(a1 + 376) = v11;
    if ( v11 )
    {
      v8 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
      if ( v8 >= 0 )
      {
        CIndirectTouchVisual::SetETWAnimation(a1, 3);
        return 0LL;
      }
      v9 = 93;
    }
    else
    {
      v8 = -2147024882;
      v9 = 91;
    }
  }
  else
  {
    v8 = -2147024882;
    v9 = 88;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v9);
  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *(_DWORD *)(a1 + 348) = 1065353216;
  *v6 = 14;
  CIndirectTouchVisual::UpdateOpacityAndSource(v12);
  return 0LL;
}
