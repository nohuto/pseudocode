/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004155C
 * Callers:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180043170 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StopActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@MEAAXXZ @ 0x18005E490 (-StopActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@MEAAXXZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18006E440 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DF8C4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802DF9BC (-Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802DFC14 (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?StopActivity@IsScreenLocked@NotesManagerTelemetry@@MEAAXXZ @ 0x1802DFE70 (-StopActivity@IsScreenLocked@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@MEAAXXZ @ 0x1802E00B0 (-StopActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@RegisterCallback@NotesManagerTelemetry@@MEAAXXZ @ 0x1802E02F0 (-StopActivity@RegisterCallback@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UnRegisterCallback@NotesManagerTelemetry@@MEAAXXZ @ 0x1802E0530 (-StopActivity@UnRegisterCallback@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EFEA4 (-Stop@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ @ 0x1802EFF90 (-StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXX.c)
 *     ?StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ @ 0x1802F01D0 (-StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
