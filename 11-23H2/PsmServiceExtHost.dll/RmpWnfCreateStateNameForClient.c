/*
 * XREFs of RmpWnfCreateStateNameForClient
 * Callers:
 *     ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 *     ?RmpCpuSetManagerAllocateObjectsForAllocation@@YAJPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     CrmSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     ?RmpWnfCreateStateNameForIpcEx@@YAJPEAT_RM_SID@@0KKPEAU_WNF_STATE_NAME@@@Z
 *     __security_check_cookie
 *     RmpWnfGetPublisherSid
 */

__int64 __fastcall RmpWnfCreateStateNameForClient(PSID a1, ULONG MaximumStateSize, int a3, struct _WNF_STATE_NAME *a4)
{
  char v5; // bl
  __int64 result; // rax
  _BYTE DestinationSid[80]; // [rsp+30h] [rbp-88h] BYREF

  v5 = a3;
  if ( (a3 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  result = RmpWnfGetPublisherSid(DestinationSid);
  if ( (int)result >= 0 )
  {
    result = RmpWnfCreateStateNameForIpcEx(DestinationSid, a1, MaximumStateSize, v5, a4);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
