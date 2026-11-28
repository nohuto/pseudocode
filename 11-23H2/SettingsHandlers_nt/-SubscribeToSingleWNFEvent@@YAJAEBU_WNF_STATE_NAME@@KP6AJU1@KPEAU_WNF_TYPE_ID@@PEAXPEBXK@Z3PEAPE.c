/*
 * XREFs of ?SubscribeToSingleWNFEvent@@YAJAEBU_WNF_STATE_NAME@@KP6AJU1@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800EEC48
 * Callers:
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800EEBCC (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     <none>
 */

int __fastcall SubscribeToSingleWNFEvent(
        const struct _WNF_STATE_NAME *a1,
        ULONG a2,
        NTSTATUS (__cdecl *a3)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG),
        void *a4,
        PVOID *SubscriptionHandle)
{
  int result; // eax
  const struct _WNF_STATE_NAME *ChangeStamp; // [rsp+50h] [rbp+8h] BYREF

  ChangeStamp = a1;
  result = RtlQueryWnfStateData(
             (PWNF_CHANGE_STAMP)&ChangeStamp,
             WNF_LANG_FOD_INSTALLATION_COMPLETED,
             (PWNF_USER_CALLBACK)DummyCallback,
             0LL,
             0LL) | 0x10000000;
  if ( result >= 0 )
    return RtlSubscribeWnfStateChangeNotification(
             SubscriptionHandle,
             WNF_LANG_FOD_INSTALLATION_COMPLETED,
             (WNF_CHANGE_STAMP)ChangeStamp,
             a3,
             a4,
             0LL,
             a2,
             0) | 0x10000000;
  return result;
}
