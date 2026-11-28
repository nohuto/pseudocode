/*
 * XREFs of RemoveEndpointFromPerProcEndpointTable @ 0x1C005861C
 * Callers:
 *     InetReplacePortEndpoint @ 0x1C005851C (InetReplacePortEndpoint.c)
 *     RemoveEndpointFromAssignment @ 0x1C013F8A0 (RemoveEndpointFromAssignment.c)
 * Callees:
 *     <none>
 */

char __fastcall RemoveEndpointFromPerProcEndpointTable(int *a1, __int64 a2)
{
  int v2; // eax
  unsigned __int64 v3; // rdx

  v2 = *a1;
  if ( (*a1 & 2) != 0 )
  {
    v3 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *(_BYTE *)(v3 + 52) )
    {
      *(_BYTE *)(v3 + 52) = 0;
      LOBYTE(v2) = RtlRemoveEntryHashTable(
                     *((PRTL_DYNAMIC_HASH_TABLE *)a1 + 3),
                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v3 + 24),
                     0LL);
    }
  }
  return v2;
}
