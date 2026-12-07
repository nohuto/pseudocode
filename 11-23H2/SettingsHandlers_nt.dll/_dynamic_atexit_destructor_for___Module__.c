/*
 * XREFs of _dynamic_atexit_destructor_for___Module__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$value_initialized@I@boost@@QEAA@XZ
 *     ?Term@CAtlModule@ATL@@QEAAXXZ
 */

void dynamic_atexit_destructor_for___Module__()
{
  _Module = &ATL::CComModule::`vftable';
  ATL::CAtlModule::Term((ATL::CAtlModule *)&_Module);
  boost::value_initialized<unsigned int>::~value_initialized<unsigned int>(&dword_180383278);
}
