/*
 * XREFs of ??1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x18031A05C
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18031A128 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     _CRunDlg::BrowsePushed_::_1_::dtor$1 @ 0x18031A2EC (_CRunDlg--BrowsePushed_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18031A64C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall RunDialogLoggingTelemetry::BrowseDialog::~BrowseDialog(RunDialogLoggingTelemetry::BrowseDialog *this)
{
  *(_QWORD *)this = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
