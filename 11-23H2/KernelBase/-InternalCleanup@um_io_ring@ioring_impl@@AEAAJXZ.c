/*
 * XREFs of ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x180134750
 * Callers:
 *     ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x180134E08 (--1um_io_ring@ioring_impl@@QEAA@XZ.c)
 *     CloseIoRing @ 0x1801356F0 (CloseIoRing.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800057E4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::InternalCleanup(ioring_impl::um_io_ring *this)
{
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this,
    0LL);
  return 0LL;
}
