/*
 * XREFs of ??1CMILResourceCacheIndexManager@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ResourceCacheIndexManager__
 * Callees:
 *     <none>
 */

void __fastcall CMILResourceCacheIndexManager::~CMILResourceCacheIndexManager(_RTL_CRITICAL_SECTION *this)
{
  if ( LOBYTE(this[1].DebugInfo) )
  {
    DeleteCriticalSection(this);
    LOBYTE(this[1].DebugInfo) = 0;
  }
}
