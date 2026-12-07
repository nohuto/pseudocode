/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA@XZ
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEBAPEAU_tip_GraphHomeCreationTip@GraphFilesTip@@XZ
 *     ??C?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA?AV?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     __
 *     __security_check_cookie
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  char v5; // r14
  int v7; // r9d
  int v8; // r8d
  __int64 *v9; // rax
  bool v10; // bl
  __int64 *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-40h]
  _QWORD v18[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+58h] [rbp-18h]

  v5 = 0;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS)
    && (int)IUnknown_GetClassID((__int64)a2, (__int64)&v16) >= 0 )
  {
    if ( _(&v16, &CLSID_CommonPlacesFolder) )
    {
      v8 = a3;
    }
    else
    {
      if ( !_(&v16, &CLSID_UsersLibrariesFolder) )
      {
        goto LABEL_9;
      }
      v7 = a3;
    }
    if ( v8 != v7 )
    {
      v19 = 0LL;
      DWORD2(v19) = v8;
      v20 = 0LL;
      DWORD2(v20) = v7;
      LODWORD(v19) = 1;
      LODWORD(v20) = 1;
      WinSqmAddToStream(0LL, 3484LL, 2LL, (__int64)&v19, 0);
    }
  }
LABEL_9:
  if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)v18) >= 0 && _(v18, &CLSID_ShellDesktop) )
  {
    v10 = 0;
    if ( tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool((__int64 *)this + 28) )
    {
      v9 = tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->((_QWORD *)this + 28, &v16);
      v5 = 1;
      if ( !*(_DWORD *)(tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->(v9) + 8) )
      {
        v10 = 1;
      }
    }
    if ( (v5 & 1) != 0 )
    {
      tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::~test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>(&v16);
    }
    if ( v10 )
    {
      v11 = tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->((_QWORD *)this + 28, &v16);
      *(_DWORD *)(tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->(v11) + 8) = 1;
      tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::~test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>(&v16);
      tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::complete((__int64 *)this + 28);
    }
    if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)((char *)this - 368)) >= 0
      && CProperTreeHost::_GetItemExpandedState(
           (CProperTreeHost *)((char *)this - 368),
           *((struct IShellItem **)this + 17)) )
    {
      CProperTreeHost::_ExpandItemInTree(
        (CProperTreeHost *)((char *)this - 368),
        *((struct IShellItem **)this + 17),
        2LL);
    }
    v12 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data((_QWORD *)this + 30);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v16, v12);
    v13 = v16;
    tip::details::test_common_data<0>::begin_update(v16 + 8);
    v14 = v13 + 200;
    if ( !v13 )
    {
      v14 = 24LL;
    }
    *(_BYTE *)v14 = 1;
    if ( v13 )
    {
      tip::details::test_common_data<0>::end_update(v13 + 8);
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v16);
    }
    if ( v17 )
    {
      std::_Ref_count_base::_Decref(v17);
    }
    CProperTreeHost::ValidateTreeRoot((CProperTreeHost *)((char *)this - 368));
  }
  return 0LL;
}
