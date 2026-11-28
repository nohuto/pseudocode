/*
 * XREFs of ??1?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D48D0
 * Callers:
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D2020 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 *     _std::list_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec___::_Assign_cast_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec____std::_Iterator_base0____::_1_::dtor$0 @ 0x18035953C (_std--list_Microsoft--Diagnostics--UtcWatchdog--ThreadTimeoutSpec_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x1800E8934 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x1800EC1B0 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 */

void __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        __int64 *a1)
{
  _QWORD *v1; // [rsp+20h] [rbp-98h]
  char *v2; // [rsp+28h] [rbp-90h]
  __int64 v3; // [rsp+48h] [rbp-70h] BYREF
  _QWORD *v4; // [rsp+50h] [rbp-68h]
  __int64 *v5; // [rsp+58h] [rbp-60h]
  void *v6; // [rsp+60h] [rbp-58h]
  void *v7; // [rsp+68h] [rbp-50h]
  void *v8; // [rsp+70h] [rbp-48h]
  __int64 v9; // [rsp+78h] [rbp-40h] BYREF
  _QWORD *v10; // [rsp+80h] [rbp-38h]
  __int64 *v11; // [rsp+88h] [rbp-30h]
  _QWORD *v12; // [rsp+90h] [rbp-28h]
  char *v13; // [rsp+98h] [rbp-20h]
  __int64 v14; // [rsp+A8h] [rbp-10h]

  if ( a1[1] )
  {
    v3 = 0LL;
    v4 = operator new(8LL, (void *)(a1[3] + 8));
    v5 = &v3;
    *v4 = 0LL;
    v9 = 0LL;
    v6 = (void *)a1[2];
    v7 = v6;
    v8 = v6;
    v10 = operator new(8LL, v6);
    v11 = &v9;
    *v10 = v9;
    v1 = (_QWORD *)a1[3];
    while ( v1 )
    {
      v12 = v1;
      v13 = (char *)v1;
      v1 = (_QWORD *)*v1;
      v2 = v13;
      v14 = *a1;
      std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((__int64)(v13 + 16));
      std::_Deallocate<16,0>(v2, 0x500uLL);
    }
  }
}
