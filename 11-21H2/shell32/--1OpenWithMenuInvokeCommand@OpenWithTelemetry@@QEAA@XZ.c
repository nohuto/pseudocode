/*
 * XREFs of ??1OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAA@XZ @ 0x180420DA4
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180421E90 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _COpenWithMenu::InvokeCommand_::_1_::dtor$0 @ 0x180422162 (_COpenWithMenu--InvokeCommand_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F99EC (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuInvokeCommand::~OpenWithMenuInvokeCommand(
        OpenWithTelemetry::OpenWithMenuInvokeCommand *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
