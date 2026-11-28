/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x18001EC90
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x18024CA20 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     free @ 0x18000FF1C (free.c)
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
