/*
 * XREFs of ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopFrameTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopOpacityTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimeoutTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CIndirectTouchVisual::UpdateTransition(CIndirectTouchVisual *this)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // r8
  CTouchVisual *v8; // rcx

  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    v3 = (int)((float)*(double *)(v2 + 48) + 0.5);
    if ( v3 >= 0xF )
    {
      v3 = 14;
    }
    *((_DWORD *)this + 88) = v3;
    if ( *(_BYTE *)(v2 + 72) )
    {
      CIndirectTouchVisual::StopFrameTimeline(this);
    }
  }
  v4 = *((_QWORD *)this + 47);
  if ( v4 )
  {
    *((float *)this + 87) = *(double *)(v4 + 48);
    if ( *(_BYTE *)(v4 + 72) )
    {
      CIndirectTouchVisual::StopOpacityTimeline(this);
    }
  }
  v5 = *((_QWORD *)this + 46);
  if ( v5 && *(_BYTE *)(v5 + 72) )
  {
    if ( *((float *)this + 86) == 0.0
      || ((v6 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                  WPF::g_pProcessHeap,
                  120LL)) == 0
        ? (v7 = 0LL)
        : (_QWORD *)(CTimelineBase::CTimelineBase(
                       v6,
                       (float)(*((float *)this + 84) * *((float *)this + 86)),
                       *((float *)this + 87),
                       0.0,
                       0),
                     *v7 = &CTimeline<float>::`vftable'),
          (*((_QWORD *)this + 47) = v7) == 0LL) )
    {
      *((_DWORD *)this + 87) = 0;
    }
    CIndirectTouchVisual::StopTimeoutTimeline(this);
  }
  CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)this);
  if ( !*((_QWORD *)this + 45) && !*((_QWORD *)this + 47) && !*((_QWORD *)this + 46) )
  {
    CIndirectTouchVisual::SetETWAnimation((__int64)this, 0);
    CIndirectTouchVisual::StopAllTimelines(this);
    CTouchVisual::UnRegisterGlobalTimer(v8);
  }
  return 0LL;
}
