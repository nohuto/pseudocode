/*
 * XREFs of ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004132C
 * Callers:
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18003F1F8 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18003F5C0 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18006DCD0 (-OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x18006DD00 (-OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1801CC7F0 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1801CCAE0 (-OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1805102B8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x1805127E0 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x1805129C4 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180514024 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x180514B40 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1805153B0 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180516014 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180516920 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IPropertyStoreCache>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
