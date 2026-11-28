/*
 * XREFs of ?_Copy_assign@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1801CD7E8
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CAE40 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x18013B0E0 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801C7A50 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 *     ??$_Pocca@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@YAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@0@AEBV10@@Z @ 0x1801C94C0 (--$_Pocca@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Copy_assign(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v4[3]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp-68h]
  _QWORD **v6; // [rsp+58h] [rbp-60h]
  _QWORD *v7; // [rsp+60h] [rbp-58h]
  _QWORD **v8; // [rsp+68h] [rbp-50h]
  _QWORD *v9; // [rsp+70h] [rbp-48h]
  _QWORD *v10; // [rsp+78h] [rbp-40h]
  _QWORD *v11; // [rsp+80h] [rbp-38h]
  _QWORD *v12; // [rsp+88h] [rbp-30h]
  _QWORD *v13; // [rsp+90h] [rbp-28h]
  _QWORD *v14; // [rsp+98h] [rbp-20h]

  v4[1] = a2;
  v4[2] = a1;
  std::_Pocca<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>();
  v5 = (_QWORD *)*a2;
  v3 = v5;
  std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)&v3, 0LL);
  v6 = &v3;
  v9 = v3;
  v7 = *(_QWORD **)*a2;
  v4[0] = v7;
  std::_Iterator_base0::_Adopt((std::_Iterator_base0 *)v4, 0LL);
  v8 = v4;
  v10 = v4[0];
  v11 = v9;
  v12 = v4[0];
  v13 = v9;
  v14 = v4[0];
  return std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Assign_cast<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
           a1,
           v4[0],
           v9);
}
