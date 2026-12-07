/*
 * XREFs of ?EndVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?MapVideoApertureSegmentInternal@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@I_K1PEAU_MDL@@KHH@Z
 *     ?UnmapVideoApertureSegmentInternal@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@I_K1T_LARGE_INTEGER@@H@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_GLOBAL::EndVirtualCopyExclusiveAccess(VIDMM_GLOBAL *this, struct _LIST_ENTRY *a2, __int64 a3)
{
  struct _LIST_ENTRY *Flink; // rsi
  struct _LIST_ENTRY *v6; // rdi
  struct _LIST_ENTRY *v7; // rbx

  if ( byte_1C0076A41 < 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerExit, a3, 8018);
  }
  Flink = a2->Flink;
  while ( Flink != a2 )
  {
    v6 = Flink;
    v7 = Flink;
    Flink = Flink->Flink;
    VidSchSuspendResumeDevice((struct _VIDSCH_DEVICE *)v6[-10].Flink, 0, 0, 2);
    v7->Flink = 0LL;
    v6->Blink = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 11132);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 5564, 0);
  KeLeaveCriticalRegion();
}
