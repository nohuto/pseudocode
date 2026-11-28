/*
 * XREFs of WPP_SF__guid_ @ 0x1C01CE588
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01CDAE0 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1C01CF5E0 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1C01CF688 (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1C01D00E4 (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01D0600 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1C01D08D0 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1C01D1334 (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1C01D2948 (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__guid_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           0LL);
}
