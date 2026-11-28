/*
 * XREFs of ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1802168B8
 * Callers:
 *     ??$_Assign_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x180216C4C (--$_Assign_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@UThrea.c)
 * Callees:
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x18011354C (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180126460 (--2@YAPEAX_KPEAX@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802190FC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x18021E0A8 (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Append_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v5; // [rsp+30h] [rbp-E8h]
  BOOL v6; // [rsp+38h] [rbp-E0h]
  BOOL v7; // [rsp+3Ch] [rbp-DCh]
  BOOL v8; // [rsp+40h] [rbp-D8h]
  const void *v9; // [rsp+48h] [rbp-D0h]
  __int64 v10; // [rsp+50h] [rbp-C8h]
  const void *v11; // [rsp+58h] [rbp-C0h]
  __int64 v12; // [rsp+60h] [rbp-B8h]
  void *v13; // [rsp+68h] [rbp-B0h]
  void *v14; // [rsp+70h] [rbp-A8h]
  __int64 v15; // [rsp+78h] [rbp-A0h]
  __int64 v16; // [rsp+80h] [rbp-98h]
  void *v17; // [rsp+88h] [rbp-90h]
  void *v18; // [rsp+90h] [rbp-88h]
  void *v19; // [rsp+98h] [rbp-80h]
  void *v20; // [rsp+A0h] [rbp-78h]
  _QWORD *v21; // [rsp+A8h] [rbp-70h]
  __int64 v22; // [rsp+B0h] [rbp-68h]
  void *v23; // [rsp+B8h] [rbp-60h]
  _QWORD *v24; // [rsp+C0h] [rbp-58h]
  __int64 v25; // [rsp+C8h] [rbp-50h]
  __int64 v26; // [rsp+D0h] [rbp-48h]
  __int64 v27; // [rsp+D8h] [rbp-40h]
  __int64 v28; // [rsp+E8h] [rbp-30h]
  __int64 v29; // [rsp+F8h] [rbp-20h]
  _QWORD *v31; // [rsp+128h] [rbp+10h]

  v31 = a2;
  v6 = a2 == a3;
  result = v6;
  if ( a2 != a3 )
  {
    v12 = *a1;
    v4 = v12;
    v5 = 0LL;
    if ( !a1[1] )
    {
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
      v9 = v31 + 2;
      v13 = (void *)std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v5 + 16);
      v28 = *a1;
      v14 = operator new(1264LL, v13);
      qmemcpy(v14, v9, 0x4F0uLL);
      v15 = 0LL;
      v16 = v5;
      v5 = 0LL;
      v10 = v16;
      a1[3] = v16;
      a1[2] = v10;
      ++a1[1];
      v31 = (_QWORD *)*v31;
    }
    while ( 1 )
    {
      v7 = v31 == a3;
      v8 = v31 != a3;
      if ( v31 == a3 )
        break;
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
      v11 = v31 + 2;
      v17 = (void *)std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v5 + 16);
      v29 = *a1;
      v18 = operator new(1264LL, v17);
      qmemcpy(v18, v11, 0x4F0uLL);
      v19 = (void *)a1[2];
      v20 = v19;
      v21 = operator new(8LL, v19);
      *v21 = v5;
      v22 = v5 + 8;
      v23 = (void *)(v5 + 8);
      v24 = operator new(8LL, (void *)(v5 + 8));
      *v24 = a1[2];
      v25 = 0LL;
      v26 = v5;
      v5 = 0LL;
      v27 = v26;
      a1[2] = v26;
      ++a1[1];
      v31 = (_QWORD *)*v31;
    }
    return std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v4);
  }
  return result;
}
