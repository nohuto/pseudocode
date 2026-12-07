/*
 * XREFs of CrmActivityDereference
 * Callers:
 *     CrmRegistrationCreateActivity
 *     CrmRegistrationRemoveActivity
 *     CrmRpcSrvActivityAllocate
 *     CrmSrvActivityAllocate
 *     CrmSrvActivityQueryWindowClosedReasons
 *     CrmSrvActivityStop
 *     CrmSrvActivityWindowClosedReasonSubscribe
 *     CrmSrvActivityWindowClosedReasonUnsubscribe
 * Callees:
 *     CrmActivityCleanup
 */

char __fastcall CrmActivityDereference(WNF_STATE_NAME *a1)
{
  signed __int64 v2; // rax
  bool v3; // zf
  bool v4; // sf
  bool v5; // of
  signed __int64 v6; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)&a1[2], 0xFFFFFFFFFFFFFFFFuLL);
  v5 = __OFSUB__(v2, 1LL);
  v3 = v2 == 1;
  v4 = v2 - 1 < 0;
  v6 = v2 - 1;
  if ( v4 ^ v5 | v3 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup(a1);
    LOBYTE(v6) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  }
  return v6;
}
