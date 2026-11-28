/*
 * XREFs of ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802F8FE0
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1802FA0C0 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 *     _CAppInstanceView::CompleteFileUpdate_::_1_::dtor$1 @ 0x1802FA460 (_CAppInstanceView--CompleteFileUpdate_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FACE0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::ShowPickerWindow::~ShowPickerWindow(
        FilePickerTelemetryDesktop::ShowPickerWindow *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
