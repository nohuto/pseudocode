/*
 * XREFs of ESM_UpdatingTransferRingDequeuePointers
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_UpdateTransferRingDequeuePointers
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ESM_UpdatingTransferRingDequeuePointers(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    ++*(_DWORD *)(v1 + 176);
  }
  Endpoint_SM_UpdateTransferRingDequeuePointers(v1);
  return 1000LL;
}
