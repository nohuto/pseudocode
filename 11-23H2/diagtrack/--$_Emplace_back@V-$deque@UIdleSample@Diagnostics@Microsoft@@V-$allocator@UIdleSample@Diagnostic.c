/*
 * XREFs of ??$_Emplace_back@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@?$_Uninitialized_backout_al@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAX$$QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180220684
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180220934 (--$_Uninitialized_move@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800F4548 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::_Emplace_back<std::deque<Microsoft::Diagnostics::IdleSample>>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v5; // rcx
  __int64 result; // rax

  v2 = *(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[4] = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v2);
  v5 = (_QWORD *)*v2;
  *v2 = *a2;
  *a2 = v5;
  if ( *v2 )
    *(_QWORD *)*v2 = v2;
  if ( *a2 )
    *(_QWORD *)*a2 = a2;
  v2[1] = a2[1];
  v2[2] = a2[2];
  v2[3] = a2[3];
  result = a2[4];
  v2[4] = result;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
