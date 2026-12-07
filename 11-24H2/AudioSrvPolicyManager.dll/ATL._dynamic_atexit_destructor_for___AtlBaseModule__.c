/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__
 * Callers:
 *     <none>
 * Callees:
 *     ??1_ATL_BASE_MODULE70@ATL@@QEAA@XZ
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_180069B68);
  ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70((ATL::_ATL_BASE_MODULE70 *)&ATL::_AtlBaseModule);
}
