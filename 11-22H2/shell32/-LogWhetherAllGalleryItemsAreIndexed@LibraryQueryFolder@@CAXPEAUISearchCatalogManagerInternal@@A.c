/*
 * XREFs of ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283F24
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180079910 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800809E0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C368C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FCDA8 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180246688 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18027AA7C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetLocationsFromLibrary@@YA?AV?$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@AEBU_GUID@@@Z @ 0x180281A3C (-GetLocationsFromLibrary@@YA-AV-$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@.c)
 *     ?ensure_data@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@@std@@XZ @ 0x1802872E8 (-ensure_data@-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@AEBAAEAV-$shared_ptr@V-$test_.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // esi
  char v8; // r14
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, void **); // rdi
  void **v13; // rax
  int v14; // eax
  int v15; // r12d
  _QWORD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  std::_Ref_count_base *v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  std::_Ref_count_base *v26; // rcx
  int v27; // [rsp+20h] [rbp-60h]
  int v28; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  std::_Ref_count_base *v30; // [rsp+40h] [rbp-40h]
  __int64 v31; // [rsp+48h] [rbp-38h]
  int v32; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v33; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v34; // [rsp+58h] [rbp-28h] BYREF
  void *v35; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v36; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v31 = a3;
  GetLocationsFromLibrary(&v36, a2, a3);
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v36 + 24))(v36, &v33);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x370,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5,
      v27);
  v6 = 0;
  v32 = 0;
  v7 = 0;
  v8 = 1;
  if ( v33 )
  {
    while ( !v6 )
    {
      v34 = 0LL;
      v9 = *v36;
      v34 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v9 + 32))(
              v36,
              v7,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v34);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x376,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v10,
          v27);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v35);
      v11 = v34;
      v12 = *(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v34 + 40LL);
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&v35);
      v14 = v12(v11, 2147909632LL, v13);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x379,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v14,
          v27);
      v15 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a1 + 32LL))(a1, v35, &v32);
      if ( v15 < 0 )
      {
        v16 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a3);
        std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v29, v16);
        v17 = v29;
        tip::details::test_common_data<0>::begin_update(v29 + 8);
        v18 = v17 + 214;
        if ( !v17 )
          v18 = 38LL;
        *(_BYTE *)v18 = 1;
        if ( v17 )
        {
          tip::details::test_common_data<0>::end_update(v17 + 8);
          std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v29);
        }
        v19 = v30;
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        v20 = FileExplorerLogging::Provider((__int64)v19);
        if ( *(_DWORD *)v20 > 5u )
        {
          v28 = v15;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)v20,
            byte_18075295D,
            v21,
            v22,
            (__int64)&v28);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v35);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v34);
      if ( ++v7 >= v33 )
      {
        if ( !v32 )
          goto LABEL_19;
        break;
      }
      v6 = v32;
    }
    v8 = 0;
  }
LABEL_19:
  v23 = (_QWORD *)tip::tip_test<_tip_IndexerUpToDateForFolderScope>::ensure_data(a3);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v29, v23);
  v24 = v29;
  tip::details::test_common_data<0>::begin_update(v29 + 8);
  v25 = v24 + 212;
  if ( !v24 )
    v25 = 36LL;
  *(_BYTE *)v25 = v8;
  if ( v24 )
  {
    tip::details::test_common_data<0>::end_update(v24 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v29);
  }
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v36);
  v26 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
}
