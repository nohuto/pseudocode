/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801D8704
 * Callers:
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801D433C (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x1800E8934 (--2@YAPEAX_KPEAX@Z.c)
 *     ??0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z @ 0x180111F8C (--0_Fake_proxy_ptr_impl@std@@QEAA@AEBU_Fake_allocator@1@AEBU_Container_base0@1@@Z.c)
 *     ?_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ @ 0x180119F18 (-_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Alloc_sentinel_and_proxy(
        const struct std::_Container_base0 *a1)
{
  _BYTE v1[8]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v2[4]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD *v3; // [rsp+48h] [rbp-70h]
  _QWORD *v4; // [rsp+50h] [rbp-68h]
  _QWORD *v5; // [rsp+58h] [rbp-60h]
  void *v6; // [rsp+60h] [rbp-58h]
  _QWORD *v7; // [rsp+68h] [rbp-50h]
  _QWORD *v8; // [rsp+70h] [rbp-48h]
  __int64 v9; // [rsp+78h] [rbp-40h]
  __int64 v10; // [rsp+80h] [rbp-38h]
  void *v11; // [rsp+88h] [rbp-30h]
  _QWORD *v12; // [rsp+90h] [rbp-28h]
  _QWORD *v13; // [rsp+98h] [rbp-20h]
  const struct std::_Container_base0 *v14; // [rsp+A0h] [rbp-18h]
  __int64 v15; // [rsp+A8h] [rbp-10h]

  v2[1] = &std::defer_lock;
  std::_Fake_proxy_ptr_impl::_Fake_proxy_ptr_impl(
    (std::_Fake_proxy_ptr_impl *)v1,
    (const struct std::_Fake_allocator *)&std::defer_lock,
    a1);
  v2[2] = a1;
  v14 = a1;
  v1[1] = 1;
  v15 = 0x33333333333333LL;
  v2[3] = 1280LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x500uLL);
  v2[0] = v3;
  v4 = v3;
  v5 = v3;
  v6 = v3;
  v7 = operator new(8LL, v3);
  v8 = v2;
  *v7 = v2[0];
  v9 = v2[0] + 8LL;
  v10 = v2[0] + 8LL;
  v11 = (void *)(v2[0] + 8LL);
  v12 = operator new(8LL, (void *)(v2[0] + 8LL));
  v13 = v2;
  *v12 = v2[0];
  *(_QWORD *)a1 = v2[0];
  std::_Fake_proxy_ptr_impl::_Release((std::_Fake_proxy_ptr_impl *)v1);
}
