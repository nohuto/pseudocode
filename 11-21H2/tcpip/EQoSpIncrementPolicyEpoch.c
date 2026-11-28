/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C01676DC
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01657A4 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0165D34 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0166F94 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C0167910 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0167270 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x1C0167D78 (EQoSpNotifyPolicyChanged.c)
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
