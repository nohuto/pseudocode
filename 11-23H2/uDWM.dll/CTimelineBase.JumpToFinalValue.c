/*
 * XREFs of ?JumpToFinalValue@CTimelineBase@@AEAAXXZ
 * Callers:
 *     ?AbandonActiveAnimations@CDesktopManager@@AEAAXXZ
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?UpdateBeforeTickWorker@CTimelineBase@@AEAAJPEAUWindowsAnimation@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CTimelineBase::JumpToFinalValue(CTimelineBase *this)
{
  __int64 v2; // rcx
  __int64 v3; // xmm0_8

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((double *)this + 3) >= 0.0 )
  {
    v3 = *((_QWORD *)this + 5);
  }
  else
  {
    v3 = *((_QWORD *)this + 4);
  }
  *((_QWORD *)this + 6) = v3;
  *((_BYTE *)this + 72) = 1;
}
