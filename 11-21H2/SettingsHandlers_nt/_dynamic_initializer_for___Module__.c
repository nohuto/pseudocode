/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x1800032B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180018108 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

int dynamic_initializer_for___Module__()
{
  int v0; // eax
  int v1; // ecx

  v0 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_18033B5A8);
  v1 = dword_18033B598;
  if ( v0 >= 0 )
    v1 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_18033B598 = v1;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
