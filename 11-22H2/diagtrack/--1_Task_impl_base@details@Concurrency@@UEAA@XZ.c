/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18010E748
 * Callers:
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800975F0 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x1802E5600 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x180054534 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??1_TaskCollectionBaseImpl@details@Concurrency@@QEAA@XZ @ 0x18010E7B0 (--1_TaskCollectionBaseImpl@details@Concurrency@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  __int64 (__fastcall ***v3)(); // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 15);
  if ( v2 != (Concurrency::details::_RefCounter *)2 )
    Concurrency::details::_RefCounter::_Release(v2);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 328);
  Concurrency::details::_TaskCollectionBaseImpl::~_TaskCollectionBaseImpl((Concurrency::details::_Task_impl_base *)((char *)this + 136));
  _Mtx_destroy_in_situ((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v3 = (__int64 (__fastcall ***)())*((_QWORD *)this + 3);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
