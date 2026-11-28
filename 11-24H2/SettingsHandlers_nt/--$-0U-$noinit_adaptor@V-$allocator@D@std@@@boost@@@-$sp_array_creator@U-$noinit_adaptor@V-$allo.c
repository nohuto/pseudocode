/*
 * XREFs of ??$?0U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@?$sp_array_creator@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@V?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@2@@detail@boost@@QEAA@AEBU?$noinit_adaptor@V?$allocator@D@std@@@2@_K@Z @ 0x18012FCA4
 * Callers:
 *     ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1801316F0 (--$allocate_shared_noinit@$$BY0A@DV-$allocator@D@std@@@boost@@YA-AV-$shared_ptr@$$BY0A@D@0@AEBV-.c)
 *     ?destroy@?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@boost@@UEAAXXZ @ 0x180137240 (-destroy@-$sp_array_base@V-$sp_array_state@U-$noinit_adaptor@V-$allocator@D@std@@@boost@@@detail.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::detail::sp_array_creator<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>::sp_array_creator<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)(a1 + 8) = (unsigned __int64)(a3 + 39) >> 3;
  return a1;
}
