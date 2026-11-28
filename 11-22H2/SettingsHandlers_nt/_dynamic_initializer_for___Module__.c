/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x180004220
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001A378 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

int dynamic_initializer_for___Module__()
{
  int v0; // eax
  int v1; // ecx

  v0 = ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_180383288);
  v1 = dword_180383278;
  if ( v0 >= 0 )
    v1 = 56;
  _Module = &ATL::CComModule::`vftable';
  dword_180383278 = v1;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
