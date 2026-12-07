/*
 * XREFs of ?DeleteTerminationTracker@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::DeleteTerminationTracker(_PAGED_LOOKASIDE_LIST *this, struct DXGTERMINATIONTRACKER *a2)
{
  if ( a2 )
  {
    ExFreeToPagedLookasideList(this + 12, a2);
  }
  else
  {
    WdLogSingleEntry1(1LL, 4781LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTracker", 4781LL, 0LL, 0LL, 0LL, 0LL);
  }
}
