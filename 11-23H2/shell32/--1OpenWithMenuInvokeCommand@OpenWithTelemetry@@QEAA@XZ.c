/*
 * XREFs of ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ @ 0x1804A5870
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A66F0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _COpenWithMenu::InvokeCommand_::_1_::dtor$0 @ 0x1804A6A5D (_COpenWithMenu--InvokeCommand_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025ADE8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand(
        OpenWithTelemetry::OpenWithMenuInvokeCommand *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
