/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ @ 0x1800A8460
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__ @ 0x1800DEEC0 (_dynamic_atexit_destructor_for__g_AutoplayUIManager__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800151E0 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayUIManager::~CAutoplayUIManager(_RTL_CRITICAL_SECTION *this)
{
  struct _DPA *DebugInfo; // rcx

  DeleteCriticalSection(this + 13);
  DebugInfo = (struct _DPA *)this[14].DebugInfo;
  if ( DebugInfo )
  {
    g_pfn_DPA_DestroyCallback(DebugInfo, DPA_ReleaseCB<CAutoplayUIData>, 0LL);
    this[14].DebugInfo = 0LL;
  }
}
