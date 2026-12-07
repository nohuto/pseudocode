/*
 * XREFs of WPP_SF__guid_
 * Callers:
 *     CleanupPartition
 *     CloseSocketForPartition
 *     FseCloseConnectionSocket
 *     FseProcessIncomingMessages
 *     FseWskAcceptEvent
 *     FseWskOpCloseConnectionSocket
 *     FseWskOpReceive
 *     SendInvalidVersionResponse
 * Callees:
 *     _guard_dispatch_icall_nop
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
