/*
 * XREFs of AlepValidateConnectRedirectLayerData @ 0x1C0167230
 * Callers:
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0164CB0 (AleInspectConnectRequestComplete.c)
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C0166E60 (AlepFreeCloneConnectRedirectLayerData.c)
 * Callees:
 *     <none>
 */

void __fastcall AlepValidateConnectRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // eax

  if ( (gVerifierFlags & 0x2000000) != 0 )
  {
    v1 = *(_DWORD *)(BugCheckParameter1 + 324);
    if ( v1 != 1819435841 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v1, 0LL, 0LL);
  }
}
