/*
 * XREFs of ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ??1CTargetFileRequest@@UEAA@XZ
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$3
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$6
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
