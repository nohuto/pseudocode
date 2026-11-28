/*
 * XREFs of ??$_Attach_before@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@AEAV?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@1@QEAU21@@Z @ 0x1801D3274
 * Callers:
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D3110 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x1800E84F4 (--2@YAPEAX_KPEAX@Z.c)
 */

__int64 __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Attach_before<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-68h]
  _QWORD *v5; // [rsp+28h] [rbp-60h] BYREF
  void *v6; // [rsp+30h] [rbp-58h]
  __int64 v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  void *v9; // [rsp+48h] [rbp-40h]
  _QWORD *v10; // [rsp+50h] [rbp-38h]
  _QWORD **v11; // [rsp+58h] [rbp-30h]
  void *v12; // [rsp+60h] [rbp-28h]
  void *v13; // [rsp+68h] [rbp-20h]
  _QWORD *v14; // [rsp+70h] [rbp-18h]
  __int64 *v15; // [rsp+78h] [rbp-10h]
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v18 = a3;
  v7 = a1[1];
  if ( !v7 )
    return v18;
  v4 = a1[3];
  v6 = (void *)a1[2];
  v5 = *(_QWORD **)(v18 + 8);
  v8 = v4 + 8;
  v9 = (void *)(v4 + 8);
  v10 = operator new(8LL, (void *)(v4 + 8));
  v11 = &v5;
  *v10 = v5;
  *v5 = v4;
  v12 = v6;
  v13 = v6;
  v14 = operator new(8LL, v6);
  v15 = &v18;
  *v14 = v18;
  *(_QWORD *)(v18 + 8) = v6;
  *(_QWORD *)(a2 + 8) += v7;
  a1[1] = 0LL;
  return v4;
}
