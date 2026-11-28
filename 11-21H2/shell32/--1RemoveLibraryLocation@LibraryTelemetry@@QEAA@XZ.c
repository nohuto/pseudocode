/*
 * XREFs of ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x180579CF0
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18057C680 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     _CManageLibraryLocationBase::_HandleRemoveLocation_::_1_::dtor$0 @ 0x18057C735 (_CManageLibraryLocationBase--_HandleRemoveLocation_--_1_--dtor$0.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1805855A0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     _CRemoveLocationTask::s_RemoveLocation_::_1_::dtor$0 @ 0x1805858F2 (_CRemoveLocationTask--s_RemoveLocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180572A8C (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation(
        LibraryTelemetry::RemoveLibraryLocation *this)
{
  *(_QWORD *)this = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
