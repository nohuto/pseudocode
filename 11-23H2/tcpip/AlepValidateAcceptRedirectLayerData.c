/*
 * XREFs of AlepValidateAcceptRedirectLayerData @ 0x1C0167198
 * Callers:
 *     AleInspectAcceptRequest @ 0x1C00A59C8 (AleInspectAcceptRequest.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x1C0166D90 (AlepFreeCloneAcceptRedirectLayerData.c)
 * Callees:
 *     <none>
 */

void __fastcall AlepValidateAcceptRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // eax

  if ( (gVerifierFlags & 0x2000000) != 0 )
  {
    v1 = *(_DWORD *)(BugCheckParameter1 + 136);
    if ( v1 != 1819435329 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v1, 0LL, 0LL);
  }
}
