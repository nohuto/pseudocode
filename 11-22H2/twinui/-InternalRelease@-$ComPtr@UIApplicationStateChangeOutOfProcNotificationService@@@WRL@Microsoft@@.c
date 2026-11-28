/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FD24
 * Callers:
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180017448 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180017EB0 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1802DD994 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStub.c)
 *     ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x1802DE6EC (--1-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802DEF08 (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802E0CD4 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18031EF44 (--1CPickerController@@MEAA@XZ.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x1803264E0 (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800D75A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease(
        __int64 *a1)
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
