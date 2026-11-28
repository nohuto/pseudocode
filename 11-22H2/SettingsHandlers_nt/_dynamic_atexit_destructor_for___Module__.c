/*
 * XREFs of _dynamic_atexit_destructor_for___Module__ @ 0x18027A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Term@CAtlModule@ATL@@QEAAXXZ @ 0x180020020 (-Term@CAtlModule@ATL@@QEAAXXZ.c)
 */

void __fastcall dynamic_atexit_destructor_for___Module__(__int64 a1, unsigned int a2)
{
  _Module = &ATL::CComModule::`vftable';
  ATL::CAtlModule::Term((ATL::CAtlModule *)&_Module, a2);
  boost::value_initialized<unsigned int>::~value_initialized<unsigned int>(&dword_180383278);
}
