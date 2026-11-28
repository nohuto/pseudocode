/*
 * XREFs of ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1802C0DAC
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1802C2E30 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     _CRunDlg::OKPushed_::_1_::dtor$2 @ 0x1802C33A0 (_CRunDlg--OKPushed_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802C1384 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall RunDialogLoggingTelemetry::Execute::~Execute(RunDialogLoggingTelemetry::Execute *this)
{
  *(_QWORD *)this = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
