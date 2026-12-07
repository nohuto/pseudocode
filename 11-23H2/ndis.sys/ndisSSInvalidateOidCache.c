/*
 * XREFs of ?ndisSSInvalidateOidCache@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@@Z
 * Callers:
 *     ?ndisIncrementAsyncIdleCountersLocked@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisIncrementSyncIdleCountersLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisSSInvalidateOidCache(struct _NDIS_SELECTIVE_SUSPEND *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  v1 = 0LL;
  v2 = 5LL;
  do
  {
    v1 += 24LL;
    *(_BYTE *)(*((_QWORD *)a1 + 75) + v1 - 4) = 0;
    --v2;
  }
  while ( v2 );
}
