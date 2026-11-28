/*
 * XREFs of ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C
 * Callers:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x180045E24 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x180046218 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180096540 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18029818C (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x18034F728 (--1CCategoryEntry@@QEAA@XZ.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350F5C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z @ 0x180491F48 (-ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z.c)
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x180492E90 (-s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z.c)
 *     ??1CFontPropertySetStg@@AEAA@XZ @ 0x1804CA38C (--1CFontPropertySetStg@@AEAA@XZ.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1804CB140 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x180512B00 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x1805A0428 (--1CDelegatePropStoreFactory@@AEAA@XZ.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x1805A8ADC (--1CXPContext@@QEAA@XZ.c)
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
