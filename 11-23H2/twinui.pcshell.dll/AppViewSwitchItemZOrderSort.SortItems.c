/*
 * XREFs of ?SortItems@AppViewSwitchItemZOrderSort@@UEAAJPEAU?$IVectorView@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAU2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@1@@Z
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??0?$Vector@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@4Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@4785@U?$DefaultVectorOptions@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@4785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@1234@Upermission@01234@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetApplicationViewForItemData@AppViewDataSourceHelpers@@YAJPEAUIInspectable@@AEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapGroupsInSwitchers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall AppViewSwitchItemZOrderSort::SortItems(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 size_of; // rax
  _QWORD *v5; // rax
  __int64 *v6; // r12
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // r15
  __int64 v10; // rax
  int v11; // eax
  int *v12; // r9
  void *v13; // r8
  void (__fastcall ***v14)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // rsi
  int *v16; // r9
  bool v17; // r14
  IUnknownVtbl *lpVtbl; // rax
  int v19; // eax
  const struct _GUID *v20; // rdx
  void **v21; // r9
  int ApplicationViewForItemData; // eax
  int v23; // eax
  __int64 v24; // rax
  struct IUnknown *v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // rbx
  int v28; // esi
  void *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // rax
  LPARAM v33; // rcx
  int *v34; // r9
  __int64 *v35; // r14
  __int64 *v36; // r13
  __int64 v37; // rsi
  __int64 v38; // rax
  int v39; // eax
  struct IUnknown *v41; // rcx
  __int64 v42; // r12
  AppViewDataSourceHelpers *v43; // [rsp+20h] [rbp-C8h] BYREF
  struct IUnknown *v44; // [rsp+28h] [rbp-C0h] BYREF
  void (__fastcall ***v45)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v48; // [rsp+50h] [rbp-98h] BYREF
  struct _GUID v49; // [rsp+58h] [rbp-90h] BYREF
  __int64 v50; // [rsp+68h] [rbp-80h] BYREF
  LPARAM lParam[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v52; // [rsp+80h] [rbp-68h] BYREF
  __int128 v53; // [rsp+88h] [rbp-60h] BYREF
  __int64 *v54; // [rsp+98h] [rbp-50h]
  __int64 v55; // [rsp+A0h] [rbp-48h] BYREF
  char v56[64]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+20h]

  *a3 = 0LL;
  v47 = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)&v47 = v5;
  v53 = 0LL;
  v6 = 0LL;
  *(_QWORD *)v49.Data4 = 0LL;
  v54 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 56))(a2, &v48);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      47LL,
      (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
      (const char *)(unsigned int)v7,
      (int)v43);
  }
  v8 = 0;
  v9 = (__int64 *)*((_QWORD *)&v53 + 1);
  while ( v8 < v48 )
  {
    v10 = *a2;
    v44 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IUnknown **))(v10 + 48))(a2, v8, &v44);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        53LL,
        (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
        (const char *)(unsigned int)v11,
        (int)v43);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::GetImpl'::`2'::impl,
      1u,
      3u,
      v12);
    v43 = 0LL;
    winrt::copy_from_abi((winrt *)&v43, v44, v13);
    v55 = 0LL;
    v14 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
                                                            (__int64 *)&v43,
                                                            &v46);
    v45 = 0LL;
    if ( v14 )
    {
      (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>, &v45);
      v15 = v45;
    }
    else
    {
      v15 = 0LL;
    }
    v17 = winrt::Windows::Foundation::operator==(&v45, &v55) == 0;
    if ( v15 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v45);
    }
    if ( v46 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v46);
    }
    if ( v43 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v43);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::GetImpl'::`2'::impl,
      1u,
      3u,
      v16);
    if ( v17 )
    {
      if ( v9 == v6 )
      {
        std::vector<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy> const &>(
          (__int64 **)&v53,
          v9,
          (__int64 *)&v44);
        v6 = v54;
        *(_QWORD *)v49.Data4 = v54;
        v9 = (__int64 *)*((_QWORD *)&v53 + 1);
      }
      else
      {
        v41 = v44;
        *v9 = (__int64)v44;
        if ( v41 )
        {
          ((void (__fastcall *)(struct IUnknown *))v41->lpVtbl->AddRef)(v41);
        }
        *((_QWORD *)&v53 + 1) = ++v9;
      }
    }
    else
    {
      v43 = 0LL;
      lpVtbl = v44->lpVtbl;
      v43 = 0LL;
      v19 = ((__int64 (__fastcall *)(struct IUnknown *, AppViewDataSourceHelpers **))lpVtbl[4].QueryInterface)(
              v44,
              &v43);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          70LL,
          (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
          (const char *)(unsigned int)v19,
          (int)v43);
      }
      *(_QWORD *)&v49.Data1 = 0LL;
      ApplicationViewForItemData = AppViewDataSourceHelpers::GetApplicationViewForItemData(
                                     (struct IUnknown *)v43,
                                     v20,
                                     &v49,
                                     v21);
      if ( ApplicationViewForItemData < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          73LL,
          (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
          (const char *)(unsigned int)ApplicationViewForItemData,
          (int)v43);
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)&v49.Data1 + 72LL))(*(_QWORD *)&v49.Data1, &v50);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          76LL,
          (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
          (const char *)(unsigned int)v23,
          (int)v43);
      }
      v24 = *(_QWORD *)std::map<HWND__ *,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>::_Try_emplace<HWND__ * const &,>(
                         (__int64 *)&v47,
                         (__int64)v56,
                         (unsigned __int64 *)&v50);
      v25 = v44;
      v26 = *(_QWORD *)(v24 + 40);
      *(_QWORD *)(v24 + 40) = v44;
      if ( v25 )
      {
        ((void (__fastcall *)(struct IUnknown *))v25->lpVtbl->AddRef)(v25);
      }
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v43);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v44);
    ++v8;
  }
  v27 = 0LL;
  v46 = 0LL;
  v28 = 0;
  v29 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v29
    && (v30 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *>>::Vector<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::ComposableShell::Multitasking::ISwitchItem *>>((__int64)v29)) != 0 )
  {
    v27 = v30;
    v46 = v30;
  }
  else
  {
    v28 = -2147024882;
  }
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      85LL,
      (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
      (const char *)(unsigned int)v28,
      (int)v43);
  }
  *(_OWORD *)lParam = 0LL;
  v31 = std::_Get_size_of_n<48>(1uLL);
  v32 = std::_Allocate<16,std::_Default_allocate_traits,0>(v31);
  *v32 = v32;
  v32[1] = v32;
  v32[2] = v32;
  *((_WORD *)v32 + 12) = 257;
  lParam[0] = v47;
  *(_QWORD *)&v47 = v32;
  v33 = lParam[1];
  lParam[1] = *((_QWORD *)&v47 + 1);
  *((_QWORD *)&v47 + 1) = v33;
  v52 = v27;
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  }
  EnumWindows(lambda_6bb0be43239fa1f3b88f409e9e19d731_::_lambda_invoker_cdecl_, (LPARAM)lParam);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapGroupsInSwitchers>::GetImpl'::`2'::impl,
    1u,
    3u,
    v34);
  v35 = (__int64 *)v53;
  v36 = (__int64 *)v53;
  v37 = v27;
  v38 = v27;
  v59 = v27;
  while ( v36 != v9 )
  {
    v42 = *v36;
    v50 = v42;
    v37 = v38;
    if ( v42 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
      v37 = v59;
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 104LL))(v27, v42);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
    ++v36;
    v38 = v37;
    v59 = v37;
  }
  v39 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v37 + 64LL))(v37, a3);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      125LL,
      (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewswitchitemzordersort.cpp",
      (const char *)(unsigned int)v39,
      (int)v43);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
  std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>,void *>>>(
    (__int64)lParam,
    (__int64)lParam,
    *(_QWORD *)(lParam[0] + 8));
  std::_Deallocate<16,0>((void *)lParam[0], 0x30uLL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
  if ( v35 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>>(v35, v9);
    std::_Deallocate<16,0>(v35, 8 * ((__int64)(*(_QWORD *)v49.Data4 - (_QWORD)v35) >> 3));
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>,void *>>>(
    (__int64)&v47,
    (__int64)&v47,
    *(_QWORD *)(v47 + 8));
  std::_Deallocate<16,0>((void *)v47, 0x30uLL);
  return 0LL;
}
