/*
 * XREFs of ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283C60
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C368C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ @ 0x1802872E8 (-ensure_data@-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV-$shared_ptr@V-$test_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  int v14; // edi
  _QWORD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // edi
  _QWORD *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // edi
  _QWORD *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  std::_Ref_count_base *v26; // rcx
  int v27; // [rsp+20h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v29; // [rsp+38h] [rbp-38h]
  __int64 v30; // [rsp+40h] [rbp-30h]
  int v31; // [rsp+48h] [rbp-28h] BYREF
  int v32; // [rsp+4Ch] [rbp-24h] BYREF
  int v33; // [rsp+50h] [rbp-20h] BYREF
  int v34; // [rsp+54h] [rbp-1Ch] BYREF
  int v35; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v30 = a2;
  v31 = 2;
  v32 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a1 + 48LL))(a1, &v31, &v32);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x35B,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v4,
      v27);
  v5 = v31;
  v6 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v28, v6);
  v7 = v28;
  tip::details::test_common_data<0>::begin_update(v28 + 8);
  v8 = v7 + 184;
  if ( !v7 )
    v8 = 8LL;
  *(_DWORD *)v8 = v5;
  if ( v7 )
  {
    tip::details::test_common_data<0>::end_update(v7 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v28);
  }
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  v9 = v32;
  v10 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v28, v10);
  v11 = v28;
  tip::details::test_common_data<0>::begin_update(v28 + 8);
  v12 = v11 + 188;
  if ( !v11 )
    v12 = 12LL;
  *(_DWORD *)v12 = v9;
  if ( v11 )
  {
    tip::details::test_common_data<0>::end_update(v11 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v28);
  }
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  v13 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *))(*(_QWORD *)a1 + 128LL))(a1, &v33, &v34, &v35);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x363,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v13,
      v27);
  v14 = v33;
  v15 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v28, v15);
  v16 = v28;
  tip::details::test_common_data<0>::begin_update(v28 + 8);
  v17 = v16 + 192;
  if ( !v16 )
    v17 = 16LL;
  *(_DWORD *)v17 = v14;
  if ( v16 )
  {
    tip::details::test_common_data<0>::end_update(v16 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v28);
  }
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  v18 = v34;
  v19 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v28, v19);
  v20 = v28;
  tip::details::test_common_data<0>::begin_update(v28 + 8);
  v21 = v20 + 196;
  if ( !v20 )
    v21 = 20LL;
  *(_DWORD *)v21 = v18;
  if ( v20 )
  {
    tip::details::test_common_data<0>::end_update(v20 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v28);
  }
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  v22 = v35;
  v23 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a2);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v28, v23);
  v24 = v28;
  tip::details::test_common_data<0>::begin_update(v28 + 8);
  v25 = v24 + 200;
  if ( !v24 )
    v25 = 24LL;
  *(_DWORD *)v25 = v22;
  if ( v24 )
  {
    tip::details::test_common_data<0>::end_update(v24 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v28);
  }
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  v26 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
}
