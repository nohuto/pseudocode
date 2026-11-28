/*
 * XREFs of WPP_SF__guid_ @ 0x1C01CD6D8
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01CCC30 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1C01CE730 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1C01CE7D8 (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1C01CF234 (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01CF750 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1C01CFA20 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1C01D0484 (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1C01D18F8 (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
