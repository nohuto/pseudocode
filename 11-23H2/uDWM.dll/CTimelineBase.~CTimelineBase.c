/*
 * XREFs of ??1CTimelineBase@@UEAA@XZ
 * Callers:
 *     ??_E?$CTimeline@I@@UEAAPEAXI@Z
 *     ??_ECLivePreviewTimeline@@UEAAPEAXI@Z
 *     ??_ECTimelineBase@@UEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CTimelineBase::~CTimelineBase(CTimelineBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTimelineBase::`vftable';
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 8) = 0LL;
  }
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
