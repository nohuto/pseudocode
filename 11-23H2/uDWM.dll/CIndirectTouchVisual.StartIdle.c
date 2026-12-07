/*
 * XREFs of ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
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

__int64 __fastcall CIndirectTouchVisual::StartIdle(__int64 a1)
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
  __int64 v13; // rax
  _QWORD *v14; // r8
  CImage **v15; // rcx

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *((_DWORD *)v2 + 89) = v3;
  CIndirectTouchVisual::UpdateLocation(v2, v4);
  v5 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         120LL);
  v6 = (float *)(a1 + 336);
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
    if ( *(float *)(a1 + 340) == 0.0 )
    {
      v11 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
              WPF::g_pProcessHeap,
              120LL);
      if ( v11 )
      {
        CTimelineBase::CTimelineBase(v11, *v6, *(float *)(a1 + 348), 0.0, 0);
        *v12 = &CTimeline<float>::`vftable';
      }
      else
      {
        v12 = 0LL;
      }
      *(_QWORD *)(a1 + 376) = v12;
      if ( !v12 )
      {
        v9 = -2147024882;
        v10 = 173;
        goto LABEL_19;
      }
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
              WPF::g_pProcessHeap,
              120LL);
      if ( v13 )
      {
        CTimelineBase::CTimelineBase(
          v13,
          (float)(*(float *)(a1 + 340) * *v6),
          *(float *)(a1 + 348),
          *(float *)(a1 + 348),
          0);
        *v14 = &CTimeline<float>::`vftable';
      }
      else
      {
        v14 = 0LL;
      }
      *(_QWORD *)(a1 + 368) = v14;
      if ( !v14 )
      {
        v9 = -2147024882;
        v10 = 178;
        goto LABEL_19;
      }
    }
    v9 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
    if ( v9 >= 0 )
    {
      CIndirectTouchVisual::SetETWAnimation(a1, 1);
      return 0LL;
    }
    v10 = 181;
  }
  else
  {
    v9 = -2147024882;
    v10 = 166;
  }
LABEL_19:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v10);
  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *(_DWORD *)(a1 + 348) = 0;
  *v7 = 0;
  CIndirectTouchVisual::UpdateOpacityAndSource(v15);
  return 0LL;
}
