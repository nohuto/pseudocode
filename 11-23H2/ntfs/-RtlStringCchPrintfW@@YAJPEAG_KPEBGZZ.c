/*
 * XREFs of ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1C0034EE0
 * Callers:
 *     IoPerfPrintByteSizeW @ 0x1C01B7658 (IoPerfPrintByteSizeW.c)
 *     IoPerfPrintTimeInterval @ 0x1C01B77F4 (IoPerfPrintTimeInterval.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x1C0034F1C (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCchPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(a1, a2, a3, (NTSTRSAFE_PCWSTR)a3, va);
  result = -1073741811;
  if ( a2 )
    *a1 = 0;
  return result;
}
