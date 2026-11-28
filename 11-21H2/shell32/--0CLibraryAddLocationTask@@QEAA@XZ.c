/*
 * XREFs of ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1805832C0
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x180583E10 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180583F74 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180572688 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  *((_QWORD *)this + 4) = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (CLibraryAddLocationTask *)((char *)this + 40),
    (__int64)"AddLibraryLocation");
  *((_QWORD *)this + 5) = &LibraryTelemetry::AddLibraryLocation::`vftable';
  return this;
}
