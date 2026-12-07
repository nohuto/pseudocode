/*
 * XREFs of ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z
 * Callees:
 *     ??1?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&NotesManagerTelemetry::UnRegisterCallback::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
