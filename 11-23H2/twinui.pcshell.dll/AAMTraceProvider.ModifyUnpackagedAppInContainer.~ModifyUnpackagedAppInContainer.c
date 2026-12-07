/*
 * XREFs of ??1ModifyUnpackagedAppInContainer@AAMTraceProvider@@QEAA@XZ
 * Callers:
 *     ?ModifyUnpackagedAppInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@W4UnpackageAppModifyAction@ContainerActivation@Activation@ApplicationModel@Internal@Windows@@E@Z
 *     _ApplicationContainerActivation::ModifyUnpackagedAppInContainer_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VAAMTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VAAMTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall AAMTraceProvider::ModifyUnpackagedAppInContainer::~ModifyUnpackagedAppInContainer(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&AAMTraceProvider::ModifyUnpackagedAppInContainer::`vftable';
  wil::ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AAMTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
