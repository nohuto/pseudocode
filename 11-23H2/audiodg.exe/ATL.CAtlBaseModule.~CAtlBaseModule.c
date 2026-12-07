/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__
 * Callees:
 *     free
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(_RTL_CRITICAL_SECTION *this)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  DeleteCriticalSection(this + 1);
  DebugInfo = this[2].DebugInfo;
  if ( DebugInfo )
  {
    free(DebugInfo);
    this[2].DebugInfo = 0LL;
  }
  this[2].LockCount = 0;
  this[2].RecursionCount = 0;
}
