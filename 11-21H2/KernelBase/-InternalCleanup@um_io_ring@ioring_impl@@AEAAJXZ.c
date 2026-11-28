/*
 * XREFs of ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x1801023F0
 * Callers:
 *     CloseIoRing @ 0x180102D00 (CloseIoRing.c)
 *     CreateIoRing @ 0x180102D80 (CreateIoRing.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102690 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::InternalCleanup(ioring_impl::um_io_ring *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (char *)this + 8,
    0LL);
  return 0LL;
}
