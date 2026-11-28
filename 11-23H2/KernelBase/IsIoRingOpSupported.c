/*
 * XREFs of IsIoRingOpSupported @ 0x180135910
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

_BOOL8 __fastcall IsIoRingOpSupported(__int64 a1, unsigned int a2)
{
  return (int)anonymous_namespace_::VerifyValidIoRingHandle(a1) >= 0
      && ioring_impl::um_io_ring::IsOpcodeSupported(a1, a2);
}
