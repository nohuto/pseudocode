/*
 * XREFs of ??1_TaskCollectionBaseImpl@details@Concurrency@@QEAA@XZ @ 0x18010E7B0
 * Callers:
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18010E748 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_TaskCollectionBaseImpl::~_TaskCollectionBaseImpl(
        Concurrency::details::_TaskCollectionBaseImpl *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 20);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  _Mtx_destroy_in_situ((Concurrency::details::_TaskCollectionBaseImpl *)((char *)this + 72));
  _Cnd_destroy_in_situ(this);
}
