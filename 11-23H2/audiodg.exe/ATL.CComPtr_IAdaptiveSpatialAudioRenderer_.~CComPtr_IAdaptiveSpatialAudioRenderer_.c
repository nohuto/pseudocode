/*
 * XREFs of ??1?$CComPtr@UIAdaptiveSpatialAudioRenderer@@@ATL@@QEAA@XZ
 * Callers:
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     _CAPONode::CAPONode_::_1_::dtor$0
 *     _CAPONode::CAPONode_::_1_::dtor$1
 *     _CAPONode::CAPONode_::_1_::dtor$4
 *     _CConnectionInstance::AddCaptureConnection_::_1_::dtor$0
 *     _CConnectionInstance::AddCaptureConnection_::_1_::dtor$2
 *     _CConnectionInstance::RemoveCaptureConnection_::_1_::dtor$0
 *     _CConnectionInstance::RemoveRenderConnection_::_1_::dtor$0
 *     _CPipeInstance::CreateDevicePipeInstance_::_1_::dtor$2
 *     _CPipeInstance::CreateDevicePipeInstance_::_1_::dtor$3
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$1
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$6
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$7
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$1
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$4
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$5
 *     _CPipeInstance::DeactivateAPOsAndRemoveConnections_::_1_::dtor$0
 *     _CPipeInstance::EngageSpatialAudioStreamProcessorAPO_::_1_::dtor$1
 *     _CPipeInstance::GetAdaptiveSpatialAudioRenderer_::_1_::dtor$0
 *     _CPipeInstance::GetAPONodeAndConnection_::_1_::dtor$0
 *     _CPipeInstance::ResolveFormatConflictsLeftRight_::_1_::dtor$3
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$1
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$6
 *     _CPipeInstance::SetModulesManagerOnAPOs_::_1_::dtor$2
 *     _CSystemAudioDeviceBase::ActivateEndpoint_::_1_::dtor$0
 *     _CSystemAudioDeviceBase::ActivateEndpoint_::_1_::dtor$1
 *     _CSystemAudioDeviceBase::ActivateEndpoint_::_1_::dtor$2
 *     _CSystemAudioDeviceBase::ActivateEndpoint_::_1_::dtor$5
 *     _InitializeSystemEffectsInterface_::_1_::dtor$1
 *     _TrackSystemEffectBehavior_::_1_::dtor$0
 *     _TrackSystemEffectBehavior_::_1_::dtor$0_0
 *     _TrackSystemEffectBehavior_::_1_::dtor$1
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComPtr<IAdaptiveSpatialAudioRenderer>::~CComPtr<IAdaptiveSpatialAudioRenderer>(__int64 *a1)
{
  return wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(a1);
}
