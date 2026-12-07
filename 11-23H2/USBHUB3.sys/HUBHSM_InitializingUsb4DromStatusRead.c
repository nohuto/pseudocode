/*
 * XREFs of HUBHSM_InitializingUsb4DromStatusRead
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBHSM_InitializingUsb4DromStatusRead(__int64 a1)
{
  *(_QWORD *)(*(_QWORD *)(a1 + 960) + 2712LL) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return 2053LL;
}
