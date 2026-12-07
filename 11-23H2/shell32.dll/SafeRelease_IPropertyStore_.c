/*
 * XREFs of ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ??1CCategoryEntry@@QEAA@XZ
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ
 *     ??1CFontPropertySetStg@@AEAA@XZ
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ
 *     ??1CXPContext@@QEAA@XZ
 *     ??_ECPackageInformation@@EEAAPEAXI@Z
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z
 *     ?Release@CFontPropertySetStg@@UEAAKXZ
 *     ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyStore>(__int64 *a1)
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
