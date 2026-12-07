/*
 * XREFs of AlepValidateBindRedirectLayerData
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectBindRequestComplete
 *     AlepFreeCloneBindRedirectLayerData
 * Callees:
 *     <none>
 */

void __fastcall AlepValidateBindRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // eax

  if ( (gVerifierFlags & 0x2000000) != 0 )
  {
    v1 = *(_DWORD *)(BugCheckParameter1 + 160);
    if ( v1 != 1819435585 )
    {
      KeBugCheckEx(0xC4u, BugCheckParameter1, v1, 0LL, 0LL);
    }
  }
}
