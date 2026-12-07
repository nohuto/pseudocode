/*
 * XREFs of rimHidP_SetUsages
 * Callers:
 *     RIMDeliverConfigRequest
 *     RIMIDESetLinkCollectionUsageValues
 *     RIMSendLatencyMgtDeviceRequest
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_SetUsages(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rax

  v11 = a1;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 192) )
  {
    return 3221225659LL;
  }
  v13 = SGDGetUserSessionState(v12);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, int))(v13 + 192))(
           v11,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}
