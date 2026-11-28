/*
 * XREFs of InitOnceComplete @ 0x18007A020
 * Callers:
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 *     QueryIoRingCapabilities @ 0x18013D130 (QueryIoRingCapabilities.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  NTSTATUS v3; // eax

  v3 = RtlRunOnceComplete(lpInitOnce, dwFlags, lpContext);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
