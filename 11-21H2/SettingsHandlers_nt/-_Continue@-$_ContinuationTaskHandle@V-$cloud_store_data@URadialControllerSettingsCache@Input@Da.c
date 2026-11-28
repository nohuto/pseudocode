/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801C7F6C
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801CA270 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@URadialCon_ea_1801CA270.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@1@@Z @ 0x1801BB88C (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801C1960 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801C19EC (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // r15
  _BYTE *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, _BYTE *); // r8
  char *v5; // rbx
  _BYTE *v6; // rcx
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  Concurrency::details::_TaskEventLogger *v9; // rdi
  char **v10; // rsi
  char v11; // r14
  char *v12; // rcx
  __int64 v13; // rdx
  char *v14[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h]
  _BYTE v16[56]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE *v17; // [rsp+A8h] [rbp-60h]
  _BYTE v18[56]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE *v19; // [rsp+E8h] [rbp-20h]
  _BYTE v20[40]; // [rsp+F0h] [rbp-18h] BYREF
  char v21; // [rsp+118h] [rbp+10h] BYREF
  char *v22; // [rsp+150h] [rbp+48h]

  v2 = (Concurrency::details::_Task_impl_base *)a1[5];
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    (__int64)v14,
    a1[7] + 368LL);
  v3 = 0LL;
  v19 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a1[16];
  if ( v4 )
  {
    v3 = (_BYTE *)(**v4)(a1[16], v18);
    v19 = v3;
  }
  v17 = 0LL;
  if ( v3 )
    v17 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v3)(v3, v16);
  v22 = 0LL;
  v5 = (char *)operator new(0x48uLL);
  *(_QWORD *)v5 = &std::_Func_impl_no_alloc<_lambda_db3c2d0583cfbea397d09c1758455b91_,unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  *((_QWORD *)v5 + 8) = 0LL;
  v6 = v17;
  if ( v17 )
  {
    *((_QWORD *)v5 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v17)(v17, (_QWORD *)v5 + 1);
    v6 = v17;
  }
  v22 = v5;
  if ( v6 )
  {
    v7 = v16;
    LOBYTE(v7) = v6 != v16;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v7);
    v17 = 0LL;
  }
  if ( v19 )
  {
    v8 = v18;
    LOBYTE(v8) = v19 != v18;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 32LL))(v19, v8);
    v19 = 0LL;
  }
  v9 = (Concurrency::details::_TaskEventLogger *)(a1[5] + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v9);
  v10 = (char **)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
                   (__int64)v20,
                   (__int64)v14);
  v11 = (*(__int64 (__fastcall **)(char *, char **))(*(_QWORD *)v5 + 16LL))(v5, v10);
  v12 = v10[3];
  if ( v12 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)v10,
    (__int64)v10,
    *((__int64 **)*v10 + 1));
  std::_Deallocate<16,0>(*v10, 0xA0uLL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v9);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v11);
  LOBYTE(v13) = v5 != &v21;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v5 + 32LL))(v5, v13);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>,void *>>>(
    (__int64)v14,
    (__int64)v14,
    *((__int64 **)v14[0] + 1));
  std::_Deallocate<16,0>(v14[0], 0xA0uLL);
}
