/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C00DDEA2
 * Callers:
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0164040 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C01661F0 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneConnectRedirectLayerData(a1);
  return result;
}
