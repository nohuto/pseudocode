/*
 * XREFs of ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z
 * Callers:
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ
 *     ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ
 *     ?OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyStoreCache>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
