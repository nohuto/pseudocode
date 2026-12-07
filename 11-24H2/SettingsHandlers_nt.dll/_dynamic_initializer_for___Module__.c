/*
 * XREFs of _dynamic_initializer_for___Module__
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     atexit
 */

int dynamic_initializer_for___Module__()
{
  if ( (int)ATL::CComCriticalSection::Init(&stru_1804093C8) >= 0 )
  {
    dword_1804093B8 = 56;
  }
  _Module = (__int64)&ATL::CComModule::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
