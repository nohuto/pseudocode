/*
 * XREFs of ?EnsureWatchingCurrentThread@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180041694
 * Callers:
 *     ??$?0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006E140 (--$-0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U-$integral_constant@D$0A@@wi.c)
 *     ??$?0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006E21C (--$-0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U-$integral_constant.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x1802DF654 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x1802DF6F8 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802DF818 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FFC0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(
        __int64 a1)
{
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
