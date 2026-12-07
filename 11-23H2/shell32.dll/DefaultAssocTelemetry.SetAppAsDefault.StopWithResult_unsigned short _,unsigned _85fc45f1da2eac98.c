/*
 * XREFs of ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::StopWithResult<unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        unsigned __int16 *a2,
        RTL_SRWLOCK *a3,
        const unsigned __int16 **a4,
        unsigned __int16 *a5,
        const unsigned __int16 **a6)
{
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)this,
    (__int64)a2,
    a3);
  DefaultAssocTelemetry::SetAppAsDefault::Stop(
    this,
    (const unsigned __int16 *)a3->Ptr,
    *a4,
    *(const unsigned __int16 **)a5,
    *a6);
}
