/*
 * XREFs of MmOutPageKernelStack
 * Callers:
 *     KiOutSwapKernelStacks
 * Callees:
 *     __security_check_cookie
 *     KeEnumerateKernelStackSegments
 *     memset
 *     MiFlushTbList
 */

void __fastcall MmOutPageKernelStack(__int64 a1)
{
  _QWORD v2[24]; // [rsp+20h] [rbp-D8h] BYREF

  memset(v2, 0, 0xB8uLL);
  if ( (MiFlags & 0x40) != 0 )
  {
    v2[3] = 0LL;
    LODWORD(v2[1]) = 20;
    KeEnumerateKernelStackSegments(
      a1,
      (__int64 (__fastcall *)(__int64, _OWORD *, __int64))MiOutPageSingleKernelStack,
      (__int64)v2);
    MiFlushTbList((__int64)v2);
  }
}
