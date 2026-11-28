/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C017570C
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0173B68 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C01740F0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0174FC0 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C0175940 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C01752A0 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x1C0175DA8 (EQoSpNotifyPolicyChanged.c)
 */

unsigned __int64 EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
    v0 = EQoSPolicyEpoch + 1;
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
