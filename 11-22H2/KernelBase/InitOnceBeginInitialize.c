/*
 * XREFs of InitOnceBeginInitialize @ 0x180018510
 * Callers:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_1800BB5D0 @ 0x1800BB5D0 (sub_1800BB5D0.c)
 *     sub_1800E5D2C @ 0x1800E5D2C (sub_1800E5D2C.c)
 *     sub_1800E77F0 @ 0x1800E77F0 (sub_1800E77F0.c)
 *     sub_1800E7880 @ 0x1800E7880 (sub_1800E7880.c)
 *     sub_1800EE12C @ 0x1800EE12C (sub_1800EE12C.c)
 *     sub_1800EE1C4 @ 0x1800EE1C4 (sub_1800EE1C4.c)
 *     sub_180136DB0 @ 0x180136DB0 (sub_180136DB0.c)
 *     sub_18013A4B0 @ 0x18013A4B0 (sub_18013A4B0.c)
 *     QueryIoRingCapabilities @ 0x18013D130 (QueryIoRingCapabilities.c)
 *     sub_180152530 @ 0x180152530 (sub_180152530.c)
 *     sub_18016B2B0 @ 0x18016B2B0 (sub_18016B2B0.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  NTSTATUS v5; // eax
  bool v6; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  if ( v5 < 0 )
  {
    sub_18002BF60((unsigned int)v5);
    return 0;
  }
  else
  {
    v6 = v5 == 259;
    result = 1;
    *fPending = v6;
  }
  return result;
}
