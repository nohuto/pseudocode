/*
 * XREFs of ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x18058373C
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x180583E10 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180583F74 (LibraryAddLocationWithUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x180572880 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18058335C (--4-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QEAA?AV12@XZ @ 0x180583694 (-Split@AddLibraryLocation@LibraryTelemetry@@QEAA-AV12@XZ.c)
 */

void __fastcall CLibraryAddLocationTask::TransferActivity(
        CLibraryAddLocationTask *this,
        struct LibraryTelemetry::AddLibraryLocation *a2)
{
  _QWORD v4[40]; // [rsp+20h] [rbp-158h] BYREF

  LibraryTelemetry::AddLibraryLocation::Split((__int64)a2, v4);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)this + 40,
    a2);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v4);
}
