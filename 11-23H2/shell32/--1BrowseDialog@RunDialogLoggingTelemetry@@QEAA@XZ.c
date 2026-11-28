/*
 * XREFs of ??1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x18031986C
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180319938 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     _CRunDlg::BrowsePushed_::_1_::dtor$1 @ 0x180319AFC (_CRunDlg--BrowsePushed_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180319E5C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall RunDialogLoggingTelemetry::BrowseDialog::~BrowseDialog(RunDialogLoggingTelemetry::BrowseDialog *this)
{
  *(_QWORD *)this = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
