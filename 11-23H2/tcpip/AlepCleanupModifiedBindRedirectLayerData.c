/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C00DEBB2
 * Callers:
 *     AleInspectBindRequest @ 0x1C006761C (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C0164A40 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C0166DE0 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneBindRedirectLayerData(a1);
  return result;
}
