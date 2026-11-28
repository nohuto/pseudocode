/*
 * XREFs of ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D1C08
 * Callers:
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D2020 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x1800E8934 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x1800EC1B0 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D477C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x1801D8884 (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Append_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-130h] BYREF
  __int64 v5; // [rsp+30h] [rbp-128h] BYREF
  BOOL v6; // [rsp+38h] [rbp-120h]
  BOOL v7; // [rsp+3Ch] [rbp-11Ch]
  BOOL v8; // [rsp+40h] [rbp-118h]
  const void *v9; // [rsp+48h] [rbp-110h]
  __int64 v10; // [rsp+50h] [rbp-108h]
  const void *v11; // [rsp+58h] [rbp-100h]
  __int64 v12; // [rsp+60h] [rbp-F8h]
  void *v13; // [rsp+68h] [rbp-F0h]
  void *v14; // [rsp+70h] [rbp-E8h]
  void *v15; // [rsp+78h] [rbp-E0h]
  const void *v16; // [rsp+80h] [rbp-D8h]
  __int64 v17; // [rsp+88h] [rbp-D0h]
  __int64 v18; // [rsp+90h] [rbp-C8h]
  void *v19; // [rsp+98h] [rbp-C0h]
  void *v20; // [rsp+A0h] [rbp-B8h]
  void *v21; // [rsp+A8h] [rbp-B0h]
  void *v22; // [rsp+B0h] [rbp-A8h]
  void *v23; // [rsp+B8h] [rbp-A0h]
  void *v24; // [rsp+C0h] [rbp-98h]
  _QWORD *v25; // [rsp+C8h] [rbp-90h]
  __int64 *v26; // [rsp+D0h] [rbp-88h]
  __int64 v27; // [rsp+D8h] [rbp-80h]
  __int64 v28; // [rsp+E0h] [rbp-78h]
  void *v29; // [rsp+E8h] [rbp-70h]
  _QWORD *v30; // [rsp+F0h] [rbp-68h]
  _QWORD *v31; // [rsp+F8h] [rbp-60h]
  __int64 v32; // [rsp+100h] [rbp-58h]
  __int64 v33; // [rsp+108h] [rbp-50h]
  __int64 v34; // [rsp+110h] [rbp-48h]
  const void *v35; // [rsp+118h] [rbp-40h]
  __int64 v36; // [rsp+120h] [rbp-38h]
  __int64 v37; // [rsp+130h] [rbp-28h]
  _QWORD *v39; // [rsp+168h] [rbp+10h]

  v39 = a2;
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
      v9 = v39 + 2;
      v13 = (void *)std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v5 + 16);
      v36 = *a1;
      v14 = v13;
      v15 = operator new(1264LL, v13);
      v16 = v9;
      qmemcpy(v15, v9, 0x4F0uLL);
      v17 = 0LL;
      v18 = v5;
      v5 = 0LL;
      v10 = v18;
      a1[3] = v18;
      a1[2] = v10;
      ++a1[1];
      v39 = (_QWORD *)*v39;
    }
    while ( 1 )
    {
      v7 = v39 == a3;
      v8 = v39 != a3;
      if ( v39 == a3 )
        break;
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
      v11 = v39 + 2;
      v19 = (void *)std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v5 + 16);
      v37 = *a1;
      v20 = v19;
      v21 = operator new(1264LL, v19);
      v35 = v11;
      qmemcpy(v21, v11, 0x4F0uLL);
      v22 = (void *)a1[2];
      v23 = v22;
      v24 = v22;
      v25 = operator new(8LL, v22);
      v26 = &v5;
      *v25 = v5;
      v27 = v5 + 8;
      v28 = v5 + 8;
      v29 = (void *)(v5 + 8);
      v30 = operator new(8LL, (void *)(v5 + 8));
      v31 = a1 + 2;
      *v30 = a1[2];
      v32 = 0LL;
      v33 = v5;
      v5 = 0LL;
      v34 = v33;
      a1[2] = v33;
      ++a1[1];
      v39 = (_QWORD *)*v39;
    }
    return std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v4);
  }
  return result;
}
