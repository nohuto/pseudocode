/*
 * XREFs of ?_Swap_proxy_and_iterators@_Container_base12@std@@QEAAXAEAU12@@Z @ 0x180100548
 * Callers:
 *     ??0?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@$$QEAV01@@Z @ 0x180100934 (--0-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18021662C (--$_Uninitialized_move@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Container_base12::_Swap_proxy_and_iterators(
        std::_Container_base12 *this,
        struct std::_Container_base12 *a2)
{
  _QWORD *v2; // r8

  v2 = *(_QWORD **)this;
  *(_QWORD *)this = *(_QWORD *)a2;
  *(_QWORD *)a2 = v2;
  if ( *(_QWORD *)this )
  {
    **(_QWORD **)this = this;
    v2 = *(_QWORD **)a2;
  }
  if ( v2 )
    *v2 = a2;
}
