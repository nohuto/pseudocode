/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C00DEBE2
 * Callers:
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0164CB0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C0166E60 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneConnectRedirectLayerData(a1);
  return result;
}
