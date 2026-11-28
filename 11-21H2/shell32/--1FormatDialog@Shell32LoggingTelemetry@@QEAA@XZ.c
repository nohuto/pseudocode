/*
 * XREFs of ??1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180264C94
 * Callers:
 *     SHFormatDrive @ 0x18026AFD0 (SHFormatDrive.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802654D8 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall Shell32LoggingTelemetry::FormatDialog::~FormatDialog(Shell32LoggingTelemetry::FormatDialog *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::FormatDialog::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
