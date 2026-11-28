/*
 * XREFs of ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180314BF4
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180314858 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$3 @ 0x180314A9B (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$3.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$6 @ 0x180314AD1 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$6.c)
 *     ??1CTargetFileRequest@@UEAA@XZ @ 0x180314BA4 (--1CTargetFileRequest@@UEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FACE0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
