/*
 * XREFs of ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 * Callers:
 *     ?GetPreferredInputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?IsAudioFormatSupportedRemote@CAPOWrapperSrv@@UEAAJW4__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0001@@PEBUtWAVEFORMATEX@@1PEAPEAU3@@Z
 *     _CAPONode::CAPONode_::_1_::dtor$2
 *     _CAPONode::CAPONode_::_1_::dtor$3
 *     _CAPONode::RegisterAPOWithProcessingHost_::_1_::dtor$0
 *     _CConnectionInstance::AddCaptureConnection_::_1_::dtor$1
 *     _CConnectionInstance::AddCaptureConnection_::_1_::dtor$3
 *     _CConnectionInstance::CanDoInPlace_::_1_::dtor$0
 *     _CConnectionInstance::RemoveCaptureConnection_::_1_::dtor$1
 *     _CConnectionInstance::RemoveRenderConnection_::_1_::dtor$1
 *     _CConnectionNode::CConnectionNode_::_1_::dtor$0
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$2
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$8
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$6
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$1
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$4
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$5
 *     _CPipeInstance::GetAPONodeAndConnection_::_1_::dtor$1
 *     _CPipeInstance::InitializeAPOInterfaces_::_1_::dtor$9
 *     _CPipeInstance::InitializeVolumeInterface_::_1_::dtor$0
 *     _CPipeInstance::InitializeVolumeInterface_::_1_::dtor$1
 *     _CPipeInstance::ResolveFormatConflictsLeftRight_::_1_::dtor$2
 *     _CPipeInstance::ResolveFormatConflictsLeftRight_::_1_::dtor$9
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$2
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$3
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$4
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$7
 *     _InitializeSystemEffectsInterface_::_1_::dtor$0
 *     _InitializeSystemEffectsInterface_::_1_::dtor$2
 *     _IsFixedFormatApo_::_1_::dtor$0
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>(__int64 *a1)
{
  return ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(a1);
}
