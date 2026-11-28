/*
 * XREFs of ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18021662C
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x180216424 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 * Callees:
 *     ?_Swap_proxy_and_iterators@_Container_base12@std@@QEAAXAEAU12@@Z @ 0x180100548 (-_Swap_proxy_and_iterators@_Container_base12@std@@QEAAXAEAU12@@Z.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802163EC (--$_Destroy_range@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSam.c)
 */

// Hidden C++ exception states: #wind=1
std::_Container_base12 *__fastcall std::_Uninitialized_move<std::deque<Microsoft::Diagnostics::IdleSample> *,std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        _QWORD *a1,
        _QWORD *a2,
        std::_Container_base12 *a3)
{
  _QWORD *v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 2;
    do
    {
      *(_QWORD *)a3 = 0LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *((_QWORD *)a3 + 2) = 0LL;
      *((_QWORD *)a3 + 3) = 0LL;
      *((_QWORD *)a3 + 4) = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(a3);
      std::_Container_base12::_Swap_proxy_and_iterators(a3, (struct std::_Container_base12 *)(v5 - 2));
      *((_QWORD *)a3 + 1) = *(v5 - 1);
      *((_QWORD *)a3 + 2) = *v5;
      *((_QWORD *)a3 + 3) = v5[1];
      *((_QWORD *)a3 + 4) = v5[2];
      *(v5 - 1) = 0LL;
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      a3 = (std::_Container_base12 *)((char *)a3 + 40);
      v5 += 5;
    }
    while ( v5 - 2 != a2 );
  }
  std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>((__int64)a3, (__int64)a3);
  return a3;
}
