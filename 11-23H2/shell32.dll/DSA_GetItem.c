/*
 * XREFs of DSA_GetItem
 * Callers:
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z
 *     ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z
 *     ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z
 *     ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?Reset@CACLMulti@@UEAAJXZ
 *     DefView_CopyHook
 * Callees:
 *     memcpy_0
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i)),
      *((unsigned int *)hdsa + 5));
    return 1;
  }
  return result;
}
