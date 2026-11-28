/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x180022490
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18001FA80 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ @ 0x18001FDD4 (--B-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ @ 0x180021B08 (-ensure_data@-$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x180021D54 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180028DC4 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ___0 @ 0x18007CFE0 (___0.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C368C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAAXXZ @ 0x1800DDB98 (-complete@-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAAXXZ.c)
 *     ??1?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA@XZ @ 0x1800DDBAC (--1-$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA@XZ.c)
 *     ??C?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA?AV?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@1@XZ @ 0x1800E06A0 (--C-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEAA-AV-$test_data_control@U_tip_G.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1800E2DFC (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ??C?$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEBAPEAU_tip_GraphHomeCreationTip@GraphFilesTip@@XZ @ 0x1800E2F58 (--C-$test_data_control@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@QEBAPEAU_tip_GraphHomeCre.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  char v5; // r14
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r8d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  bool v13; // bl
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-50h]
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v21; // [rsp+30h] [rbp-40h]
  _BYTE v22[16]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v23; // [rsp+48h] [rbp-28h] BYREF
  __int128 v24; // [rsp+58h] [rbp-18h]

  v5 = 0;
  v19 = 0;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS)
    && (int)IUnknown_GetClassID(a2, &v20) >= 0 )
  {
    if ( (unsigned __int8)__0(&v20, &CLSID_CommonPlacesFolder, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0) )
    {
      v9 = a3;
    }
    else
    {
      if ( !(unsigned __int8)__0(&v20, &CLSID_UsersLibrariesFolder, v7, v8, v19) )
        goto LABEL_9;
      LODWORD(v8) = a3;
    }
    if ( v9 != (_DWORD)v8 )
    {
      v23 = 0LL;
      DWORD2(v23) = v9;
      v24 = 0LL;
      DWORD2(v24) = v8;
      LODWORD(v23) = 1;
      LODWORD(v24) = 1;
      WinSqmAddToStream(0LL, 3484LL, 2LL, &v23);
    }
  }
LABEL_9:
  if ( (int)IUnknown_GetClassID(a2, v22) >= 0 && (unsigned __int8)__0(v22, &CLSID_ShellDesktop, v10, v11, v19) )
  {
    v13 = 0;
    if ( (unsigned __int8)tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool((__int64 *)this + 28) )
    {
      v12 = tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->((char *)this + 224, &v20);
      v5 = 1;
      if ( !*(_DWORD *)(tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->(v12) + 8) )
        v13 = 1;
    }
    if ( (v5 & 1) != 0 )
      tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::~test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>(&v20);
    if ( v13 )
    {
      v14 = tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->((char *)this + 224, &v20);
      *(_DWORD *)(tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::operator->(v14) + 8) = 1;
      tip::test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>::~test_data_control<GraphFilesTip::_tip_GraphHomeCreationTip>(&v20);
      tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::complete((char *)this + 224);
    }
    if ( (int)CProperTreeHost::_EnsureLibraries((void **)this - 46) >= 0
      && CProperTreeHost::_GetItemExpandedState(
           (CProperTreeHost *)((char *)this - 368),
           *((struct IShellItem **)this + 17)) )
    {
      CProperTreeHost::_ExpandItemInTree(
        (CProperTreeHost *)((char *)this - 368),
        *((struct IShellItem **)this + 17),
        2u);
    }
    v15 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data((_QWORD *)this + 30);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v20, v15);
    v16 = v20;
    tip::details::test_common_data<0>::begin_update(v20 + 8);
    v17 = v16 + 200;
    if ( !v16 )
      v17 = 24LL;
    *(_BYTE *)v17 = 1;
    if ( v16 )
    {
      tip::details::test_common_data<0>::end_update(v16 + 8);
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v20);
    }
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    CProperTreeHost::ValidateTreeRoot((CProperTreeHost *)((char *)this - 368));
  }
  return 0LL;
}
