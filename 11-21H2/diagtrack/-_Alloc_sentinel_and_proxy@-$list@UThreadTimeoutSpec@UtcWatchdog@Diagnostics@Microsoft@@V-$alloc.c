/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801CD390
 * Callers:
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801C9E14 (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z @ 0x18015C290 (--0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z.c)
 *     ?_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ @ 0x180164438 (-_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@PEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@AEAPEAU12@@std@@YAXAEAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@0@0@Z @ 0x1801C7E64 (--$_Construct_in_place@PEAU-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PE.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Alloc_sentinel_and_proxy(
        const struct std::_Container_base0 *a1)
{
  char v1; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v2[7]; // [rsp+21h] [rbp-47h] BYREF
  _QWORD v3[4]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v4; // [rsp+48h] [rbp-20h]
  const struct std::_Container_base0 *v5; // [rsp+50h] [rbp-18h]
  __int64 v6; // [rsp+58h] [rbp-10h]

  v3[1] = v2;
  std::_Fake_proxy_ptr_impl::_Fake_proxy_ptr_impl(
    (std::_Fake_proxy_ptr_impl *)&v1,
    (const struct std::_Fake_allocator *)v2,
    a1);
  v3[2] = a1;
  v5 = a1;
  v2[1] = 1;
  v6 = 0x33333333333333LL;
  v3[3] = 1280LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x500uLL);
  v3[0] = v4;
  std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * &>(
    v4,
    v3);
  std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * &>(
    (void *)(v3[0] + 8LL),
    v3);
  *(_QWORD *)a1 = v3[0];
  std::_Fake_proxy_ptr_impl::_Release((std::_Fake_proxy_ptr_impl *)&v1);
}
