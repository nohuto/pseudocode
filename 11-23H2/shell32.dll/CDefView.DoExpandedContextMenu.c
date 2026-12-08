/*
 * XREFs of ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 * Callers:
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@XZ
 *     ?open@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z
 *     __security_check_cookie
 */

void __fastcall CDefView::DoExpandedContextMenu(
        CDefView *this,
        struct tagPOINT a2,
        int a3,
        struct _GUID *a4,
        struct tagPOINT *a5,
        int a6)
{
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  void **v14; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-30h] BYREF
  struct tagPOINT v16; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+38h] [rbp-18h] BYREF

  v16 = a2;
  *((_BYTE *)this + 1464) = a6 != 0;
  if ( a4 )
  {
    *(_OWORD *)v17 = 0LL;
    *(struct _GUID *)v15 = *a4;
    tip::tip_test<_tip_ContextMenuSelectionTest>::open(v17, (__int64)v15);
    if ( tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool((__int64 *)v17) )
    {
      v8 = tip::tip_test<_tip_ContextMenuSelectionTest>::ensure_data(v17);
      v9 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((tagRECT *)v15, v8);
      v10 = *v9;
      *v9 = *((_QWORD *)this + 140);
      v11 = *((_QWORD *)this + 141);
      *((_QWORD *)this + 140) = v10;
      v12 = v9[1];
      v9[1] = v11;
      v13 = v15[1];
      *((_QWORD *)this + 141) = v12;
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
    }
    if ( v17[1] )
    {
      std::_Ref_count_base::_Decref(v17[1]);
    }
  }
  v14 = (void **)((char *)this - 424);
  if ( a3 )
  {
    CDefView::DoSelectionContextMenu((__int64)v14, &v16, 1);
  }
  else
  {
    CDefView::DoBackgroundContextMenu(v14, &v16, 1);
  }
}
