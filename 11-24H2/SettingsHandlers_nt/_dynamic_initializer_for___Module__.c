/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x180011D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18003D24C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

int dynamic_initializer_for___Module__()
{
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_1804093C8) >= 0 )
    dword_1804093B8 = 56;
  _Module = (__int64)&ATL::CComModule::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
