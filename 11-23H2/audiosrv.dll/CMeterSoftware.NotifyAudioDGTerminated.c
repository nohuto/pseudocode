/*
 * XREFs of ?NotifyAudioDGTerminated@CMeterSoftware@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     WPP_SF_q
 */

void __fastcall CMeterSoftware::NotifyAudioDGTerminated(CMeterSoftware *this)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_1be253ce3db13df32524f90bb61ab315_Traceguids, this);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 4);
  if ( this != (CMeterSoftware *)-40LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  }
}
