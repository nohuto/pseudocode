/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlComModule__
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadVolumeState@CVolumeControlBase@@UEAAXXZ
 *     ?Term@CAtlComModule@ATL@@QEAAXXZ
 */

void ATL::_dynamic_atexit_destructor_for___AtlComModule__()
{
  ATL::CAtlComModule::Term((ATL::CAtlComModule *)&ATL::_AtlComModule);
  CVolumeControlBase::ReloadVolumeState((CVolumeControlBase *)&ATL::_AtlComModule);
}
