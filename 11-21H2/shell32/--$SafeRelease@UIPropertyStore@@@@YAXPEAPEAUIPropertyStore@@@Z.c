/*
 * XREFs of ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x1800EC760
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x18003FCB0 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18004C454 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18004C898 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x180102990 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x1801029F8 (--1CFontPropertySetStg@@AEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18025581C (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x1802FC2B8 (--1CCategoryEntry@@QEAA@XZ.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FD834 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z @ 0x18040D960 (-ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z.c)
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x18040E8B0 (-s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1804838D8 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x18050890C (--1CDelegatePropStoreFactory@@AEAA@XZ.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x180511044 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IPropertyStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
