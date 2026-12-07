/*
 * XREFs of ?CancelAllReclaimedAllocationsInList@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callees:
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 */

void __fastcall VIDMM_GLOBAL::CancelAllReclaimedAllocationsInList(VIDMM_GLOBAL *this, struct _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Blink; // rbp
  struct _LIST_ENTRY *v5; // rsi
  VIDMM_LINEAR_POOL **v6; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v7; // rdx
  _LIST_ENTRY *v8; // rcx
  _LIST_ENTRY *Blink; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
  }
  Flink = a2->Flink;
  while ( Flink != a2 )
  {
    p_Blink = &Flink[-22].Blink;
    v5 = Flink;
    v6 = (VIDMM_LINEAR_POOL **)Flink[-14].Flink;
    v7 = (struct _VIDMM_GLOBAL_ALLOC *)&Flink[-22].Blink;
    Flink = Flink->Flink;
    VIDMM_SEGMENT::ReAllocateOldResource(v6, v7);
    v8 = v5->Flink;
    if ( v5->Flink->Blink != v5 || (Blink = v5->Blink, Blink->Flink != v5) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v8;
    v8->Blink = Blink;
    v5->Flink = 0LL;
    p_Blink[44] = 0LL;
  }
}
