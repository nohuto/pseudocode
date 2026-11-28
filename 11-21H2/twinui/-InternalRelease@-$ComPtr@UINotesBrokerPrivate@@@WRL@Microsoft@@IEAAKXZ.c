/*
 * XREFs of ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4
 * Callers:
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180013110 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x180039D94 (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003B824 (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x18007EAE4 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     _lambda_cef1c7e9e61cc5460e315c9307145843_::operator() @ 0x1800B8350 (_lambda_cef1c7e9e61cc5460e315c9307145843_--operator().c)
 *     _lambda_e6a875c0c449f2355aac32e635eb7935_::operator() @ 0x1800B8464 (_lambda_e6a875c0c449f2355aac32e635eb7935_--operator().c)
 *     _lambda_f19e2441e51cb376a25ff8b54f66cb1e_::operator() @ 0x1800B8624 (_lambda_f19e2441e51cb376a25ff8b54f66cb1e_--operator().c)
 *     ??1?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ @ 0x1801185FC (--1-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802C5AE4 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802CC0AC (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802CC2B8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802E157C (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802E5DA4 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180327C1C (--1CPickerController@@MEAA@XZ.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18032ED88 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
