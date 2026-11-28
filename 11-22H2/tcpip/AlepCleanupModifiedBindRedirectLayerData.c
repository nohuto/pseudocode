/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C00DDE72
 * Callers:
 *     AleInspectBindRequest @ 0x1C0066EAC (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C0163DD0 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C0166170 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneBindRedirectLayerData(a1);
  return result;
}
