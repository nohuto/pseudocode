/*
 * XREFs of ??1ActivateRemotePathInContainer@AAMTraceProvider@@QEAA@XZ
 * Callers:
 *     ?ActivateRemotePathInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@11EURect@Foundation@Windows@@HPEA_J@Z
 *     _ApplicationContainerActivation::ActivateRemotePathInContainer_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VAAMTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VAAMTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall AAMTraceProvider::ActivateRemotePathInContainer::~ActivateRemotePathInContainer(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&AAMTraceProvider::ActivateRemotePathInContainer::`vftable';
  wil::ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
