/*
 * XREFs of ?zInternalRelatedId@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C105C
 * Callers:
 *     ??$?0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006E140 (--$-0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U-$integral_constant@D$0A@@wi.c)
 *     ??$?0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006E21C (--$-0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U-$integral_constant.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x1802DF654 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x1802DF6F8 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802DF818 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1802EFD5C (-StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAX.c)
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1802EFE00 (-StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18014D3CC (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  if ( !*(_BYTE *)(v1 + 4) || _tlgGuidIsZero((const struct _GUID *)(v1 + 24)) )
    return 0LL;
  return v2;
}
