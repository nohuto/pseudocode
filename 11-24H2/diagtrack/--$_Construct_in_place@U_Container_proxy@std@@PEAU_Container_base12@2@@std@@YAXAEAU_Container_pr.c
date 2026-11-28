/*
 * XREFs of ??$_Construct_in_place@U_Container_proxy@std@@PEAU_Container_base12@2@@std@@YAXAEAU_Container_proxy@0@$$QEAPEAU_Container_base12@0@@Z @ 0x18019560C
 * Callers:
 *     ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x18002002C (--0-$deque@_KV-$allocator@_K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1801292DC (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??0?$_Container_proxy_ptr12@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@AEAV?$allocator@U_Container_proxy@std@@@1@AEAU_Container_base12@1@@Z @ 0x1801955B8 (--0-$_Container_proxy_ptr12@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@AEAV-$allocator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::_Container_proxy,std::_Container_base12 *>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  a1[1] = 0LL;
  *a1 = result;
  return result;
}
