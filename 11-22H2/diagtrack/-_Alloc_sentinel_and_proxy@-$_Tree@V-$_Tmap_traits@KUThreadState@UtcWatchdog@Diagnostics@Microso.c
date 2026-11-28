/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9778
 * Callers:
 *     ??0?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x1801D5378 (--0-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$al.c)
 * Callees:
 *     ??0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z @ 0x1801118CC (--0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z.c)
 *     ?_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ @ 0x180119A08 (-_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x1801D3520 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mic.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Alloc_sentinel_and_proxy(
        struct std::_Container_base0 *a1)
{
  _BYTE v1[8]; // [rsp+20h] [rbp-38h] BYREF
  struct std::_Container_base0 *v2; // [rsp+28h] [rbp-30h]
  struct std::_Container_base0 *v3; // [rsp+30h] [rbp-28h]
  struct std::_Fake_allocator *v4; // [rsp+38h] [rbp-20h]
  struct std::_Container_base0 *v5; // [rsp+40h] [rbp-18h]
  struct std::_Container_base0 *v6; // [rsp+48h] [rbp-10h]

  v3 = a1;
  v2 = a1;
  v4 = (struct std::_Fake_allocator *)&std::defer_lock;
  std::_Fake_proxy_ptr_impl::_Fake_proxy_ptr_impl(
    (std::_Fake_proxy_ptr_impl *)v1,
    (const struct std::_Fake_allocator *)&std::defer_lock,
    a1);
  v5 = a1;
  v6 = a1;
  *(_QWORD *)v2 = std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>();
  std::_Fake_proxy_ptr_impl::_Release((std::_Fake_proxy_ptr_impl *)v1);
}
