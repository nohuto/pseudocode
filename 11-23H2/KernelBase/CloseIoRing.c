/*
 * XREFs of CloseIoRing @ 0x1801356F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x180134750 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x180134E08 (--1um_io_ring@ioring_impl@@QEAA@XZ.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall CloseIoRing(ioring_impl::um_io_ring *this)
{
  int valid; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  v3 = valid;
  if ( valid >= 0 )
  {
    v3 = ioring_impl::um_io_ring::InternalCleanup(this);
    if ( this )
    {
      ioring_impl::um_io_ring::~um_io_ring(this);
      Common::GlobalHeap::Free(this);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
  }
  return v3;
}
