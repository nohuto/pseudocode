/*
 * XREFs of ?zInternalRelatedId@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 * Callers:
 *     ??$?0$$V@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 * Callees:
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 */

__int64 __fastcall wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  if ( !*(_BYTE *)(v1 + 4) || _tlgGuidIsZero((const struct _GUID *)(v1 + 24)) )
  {
    return 0LL;
  }
  return v2;
}
