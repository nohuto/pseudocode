/*
 * XREFs of ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004C880
 * Callers:
 *     ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18003E370 (-OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x18003E3A0 (-OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18004C454 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18004C898 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180172570 (-OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1804808E8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180481760 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x180482F18 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x180483104 (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804847C0 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1804852AC (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180485BA0 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180486834 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180487160 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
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
