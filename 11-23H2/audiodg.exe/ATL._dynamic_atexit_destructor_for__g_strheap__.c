/*
 * XREFs of ATL::_dynamic_atexit_destructor_for__g_strheap__
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWin32Heap@ATL@@UEAA@XZ
 */

void ATL::_dynamic_atexit_destructor_for__g_strheap__()
{
  ATL::CWin32Heap::~CWin32Heap((ATL::CWin32Heap *)&ATL::g_strheap);
}
