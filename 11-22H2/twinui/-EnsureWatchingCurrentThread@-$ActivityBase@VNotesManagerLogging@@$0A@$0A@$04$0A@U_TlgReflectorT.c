/*
 * XREFs of ?EnsureWatchingCurrentThread@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800416B4
 * Callers:
 *     ??$?0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006E250 (--$-0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U-$integral_constant@D$0A@@wi.c)
 *     ??$?0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006E32C (--$-0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U-$integral_constant.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x1802DFBC4 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x1802DFC68 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802DFD88 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FFE0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(
        __int64 a1)
{
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
