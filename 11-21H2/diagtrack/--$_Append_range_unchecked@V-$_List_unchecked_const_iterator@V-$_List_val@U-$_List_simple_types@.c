/*
 * XREFs of ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801C7708
 * Callers:
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801C7A50 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18013386C (--2@YAPEAX_KPEAX@Z.c)
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x180137148 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 *     ??$_Construct_in_place@PEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@AEAPEAU12@@std@@YAXAEAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@0@0@Z @ 0x1801C7E64 (--$_Construct_in_place@PEAU-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PE.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801CA254 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x1801CD46C (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Append_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+30h] [rbp-C8h] BYREF
  BOOL v6; // [rsp+38h] [rbp-C0h]
  BOOL v7; // [rsp+3Ch] [rbp-BCh]
  BOOL v8; // [rsp+40h] [rbp-B8h]
  const void *v9; // [rsp+48h] [rbp-B0h]
  __int64 v10; // [rsp+50h] [rbp-A8h]
  const void *v11; // [rsp+58h] [rbp-A0h]
  __int64 v12; // [rsp+60h] [rbp-98h]
  void *v13; // [rsp+68h] [rbp-90h]
  void *v14; // [rsp+70h] [rbp-88h]
  const void *v15; // [rsp+78h] [rbp-80h]
  __int64 v16; // [rsp+80h] [rbp-78h]
  __int64 v17; // [rsp+88h] [rbp-70h]
  void *v18; // [rsp+90h] [rbp-68h]
  void *v19; // [rsp+98h] [rbp-60h]
  const void *v20; // [rsp+A0h] [rbp-58h]
  __int64 v21; // [rsp+A8h] [rbp-50h]
  __int64 v22; // [rsp+B0h] [rbp-48h]
  __int64 v23; // [rsp+B8h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-20h]
  _QWORD *v27; // [rsp+108h] [rbp+10h]

  v27 = a2;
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
      v9 = v27 + 2;
      v13 = (void *)std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v5 + 16);
      v24 = *a1;
      v14 = operator new(1264LL, v13);
      v15 = v9;
      qmemcpy(v14, v9, 0x4F0uLL);
      v16 = 0LL;
      v17 = v5;
      v5 = 0LL;
      v10 = v17;
      a1[3] = v17;
      a1[2] = v10;
      ++a1[1];
      v27 = (_QWORD *)*v27;
    }
    while ( 1 )
    {
      v7 = v27 == a3;
      v8 = v27 != a3;
      if ( v27 == a3 )
        break;
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
      v11 = v27 + 2;
      v18 = (void *)std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(v5 + 16);
      v25 = *a1;
      v19 = operator new(1264LL, v18);
      v20 = v11;
      qmemcpy(v19, v11, 0x4F0uLL);
      std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * &>(
        a1[2],
        &v5);
      std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * &>(
        v5 + 8,
        a1 + 2);
      v21 = 0LL;
      v22 = v5;
      v5 = 0LL;
      v23 = v22;
      a1[2] = v22;
      ++a1[1];
      v27 = (_QWORD *)*v27;
    }
    return std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v4);
  }
  return result;
}
