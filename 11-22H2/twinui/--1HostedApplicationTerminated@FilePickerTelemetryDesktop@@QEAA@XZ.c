/*
 * XREFs of ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802F9524
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803011F0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     _CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor$1 @ 0x18030147E (_CAppInstanceView--OnHostedApplicationTerminated_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FB250 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::~HostedApplicationTerminated(
        FilePickerTelemetryDesktop::HostedApplicationTerminated *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
