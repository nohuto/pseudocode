/*
 * XREFs of ??$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801C8340
 * Callers:
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1800459C4 (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 * Callees:
 *     ??$?0UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801C7374 (--$-0UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$allocato.c)
 *     ??$_Construct_in_place@PEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@AEBQEAU12@@std@@YAXAEAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@0@AEBQEAU10@@Z @ 0x1801C7EB8 (--$_Construct_in_place@PEAU-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@_ea_1801C7EB8.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801CA354 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostic.c)
 *     ?max_size@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEBA_KXZ @ 0x1801CEE94 (-max_size@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeo.c)
 */

char *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Emplace<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  _QWORD *v4; // [rsp+20h] [rbp-68h]
  __int64 v5; // [rsp+28h] [rbp-60h] BYREF
  char *v6; // [rsp+30h] [rbp-58h]
  const void *v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _QWORD *v9; // [rsp+48h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  char *v11; // [rsp+58h] [rbp-30h]
  __int64 v12; // [rsp+60h] [rbp-28h]
  char *v13; // [rsp+68h] [rbp-20h]

  v4 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) == std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::max_size(a1) )
    std::_Xlength_error("list too long");
  v12 = a1;
  v8 = a1;
  v7 = a3;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
    &v10,
    a1,
    a3);
  ++*v4;
  v5 = a2;
  v9 = *(_QWORD **)(a2 + 8);
  std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * const &>(
    v11,
    &v5);
  std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * const &>(
    v11 + 8,
    &v9);
  v6 = v11;
  v11 = 0LL;
  *(_QWORD *)(v5 + 8) = v6;
  *v9 = v6;
  v13 = v6;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v10);
  return v13;
}
