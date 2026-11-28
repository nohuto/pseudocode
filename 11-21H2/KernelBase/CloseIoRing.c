/*
 * XREFs of CloseIoRing @ 0x180102D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x1801023F0 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall CloseIoRing(void **this)
{
  int valid; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  v3 = valid;
  if ( valid >= 0 )
  {
    v3 = ioring_impl::um_io_ring::InternalCleanup((ioring_impl::um_io_ring *)this);
    if ( this )
    {
      ioring_impl::um_io_ring::InternalCleanup((ioring_impl::um_io_ring *)this);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
      Common::GlobalHeap::Free(this);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
  }
  return v3;
}
