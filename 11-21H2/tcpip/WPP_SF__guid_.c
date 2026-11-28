/*
 * XREFs of WPP_SF__guid_ @ 0x1C01C4F88
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01C44F0 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1C01C6020 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1C01C60C8 (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1C01C6B24 (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01C7040 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1C01C7310 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1C01C7D74 (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1C01C91E0 (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
