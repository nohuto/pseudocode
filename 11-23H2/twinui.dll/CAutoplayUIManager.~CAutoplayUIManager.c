/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__
 * Callees:
 *     DPA_DestroyCallback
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
