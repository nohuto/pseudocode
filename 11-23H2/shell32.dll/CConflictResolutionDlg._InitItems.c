/*
 * XREFs of ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ
 *     ?_CompareDates@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z
 *     ?_CompareSizes@CConflictResolutionDlg@@AEAA_NPEAVCItemTile@@@Z
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CConflictResolutionDlg::_InitItems(CConflictResolutionDlg *this)
{
  char v2; // r14
  char v3; // r15
  unsigned int *v4; // rbp
  int v5; // esi
  unsigned int v6; // edi
  struct CItemTile *v8; // [rsp+30h] [rbp-68h] BYREF
  struct CONFIRM_CONFLICT_ITEM v9; // [rsp+38h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  CConflictResolutionDlg::_CheckForDeletedItem(this);
  v4 = (unsigned int *)((char *)this + 344);
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 47) + 24LL))(
         *((_QWORD *)this + 47),
         (char *)this + 344);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( *v4 )
    {
      do
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(**((_QWORD **)this + 47) + 32LL))(
               *((_QWORD *)this + 47),
               v6,
               &v9);
        if ( v5 >= 0 )
        {
          v5 = CConflictResolutionDlg::_CreateAndAddItem(this, v6, &v9, *((struct DirectUI::Element **)this + 35), &v8);
          if ( v5 >= 0 )
          {
            if ( CConflictResolutionDlg::_CompareDates(this, (const PROPVARIANT *)v8) )
            {
              v2 = 1;
            }
            if ( CConflictResolutionDlg::_CompareSizes(this, (const PROPVARIANT *)v8) )
            {
              v3 = 1;
            }
          }
          FreeConfirmConflictItem((__int64 *)&v9);
        }
        ++v6;
      }
      while ( v6 < *v4 );
      if ( v2 )
      {
        CItemTile::AppendTag(*((CItemTile **)this + 44), L"tileDate", 0x428Eu);
      }
      if ( v3 )
      {
        CItemTile::AppendTag(*((CItemTile **)this + 45), L"tileSize", 0x428Du);
      }
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl)
    && *v4 > 2 )
  {
    DirectUI::Element::SetHeight(*((_QWORD *)this + 42), 220LL);
  }
  return (unsigned int)v5;
}
