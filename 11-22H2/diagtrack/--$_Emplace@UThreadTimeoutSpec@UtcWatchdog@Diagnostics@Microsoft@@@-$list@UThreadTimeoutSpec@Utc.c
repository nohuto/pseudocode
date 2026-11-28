/*
 * XREFs of ??$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801D39B0
 * Callers:
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801DB6F8 (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x1800E84F4 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$?0UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801D294C (--$-0UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$allocato.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D596C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostic.c)
 *     ?max_size@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEBA_KXZ @ 0x1801DB61C (-max_size@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeo.c)
 */

char *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Emplace<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  _QWORD *v4; // [rsp+20h] [rbp-B8h]
  __int64 v5; // [rsp+28h] [rbp-B0h] BYREF
  char *v6; // [rsp+30h] [rbp-A8h]
  const void *v7; // [rsp+38h] [rbp-A0h]
  __int64 v8; // [rsp+40h] [rbp-98h]
  _QWORD *v9; // [rsp+48h] [rbp-90h] BYREF
  __int64 v10; // [rsp+50h] [rbp-88h] BYREF
  char *v11; // [rsp+58h] [rbp-80h]
  __int64 v12; // [rsp+60h] [rbp-78h]
  char *v13; // [rsp+68h] [rbp-70h]
  char *v14; // [rsp+70h] [rbp-68h]
  void *v15; // [rsp+78h] [rbp-60h]
  _QWORD *v16; // [rsp+80h] [rbp-58h]
  __int64 *v17; // [rsp+88h] [rbp-50h]
  char *v18; // [rsp+90h] [rbp-48h]
  char *v19; // [rsp+98h] [rbp-40h]
  void *v20; // [rsp+A0h] [rbp-38h]
  _QWORD *v21; // [rsp+A8h] [rbp-30h]
  _QWORD **v22; // [rsp+B0h] [rbp-28h]
  char *v23; // [rsp+B8h] [rbp-20h]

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
  v13 = v11;
  v14 = v11;
  v15 = v11;
  v16 = operator new(8LL, v11);
  v17 = &v5;
  *v16 = a2;
  v18 = v11 + 8;
  v19 = v11 + 8;
  v20 = v11 + 8;
  v21 = operator new(8LL, v11 + 8);
  v22 = &v9;
  *v21 = v9;
  v6 = v11;
  v11 = 0LL;
  *(_QWORD *)(v5 + 8) = v6;
  *v9 = v6;
  v23 = v6;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v10);
  return v23;
}
