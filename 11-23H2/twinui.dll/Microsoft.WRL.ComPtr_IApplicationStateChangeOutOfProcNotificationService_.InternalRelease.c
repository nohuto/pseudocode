/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z
 *     ??1?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CPickerController@@MEAA@XZ
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ
 *     _anonymous_namespace_::GetApplicationState
 *     _anonymous_namespace_::TerminateStickyApplication
 * Callees:
 *     _guard_dispatch_icall_nop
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
