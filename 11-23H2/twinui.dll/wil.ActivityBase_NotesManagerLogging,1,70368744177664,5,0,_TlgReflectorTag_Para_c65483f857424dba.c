/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z
 *     ?StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@IsScreenLocked@NotesManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@RegisterCallback@NotesManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@MEAAXXZ
 *     ?StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@UnRegisterCallback@NotesManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@MEAAXXZ
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
