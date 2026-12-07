/*
 * XREFs of KsepCacheHwIdFree
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KsepStringFree
 */

void __fastcall KsepCacheHwIdFree(PVOID P)
{
  if ( P )
  {
    KsepStringFree((__int64)P + 40);
    ExFreePoolWithTag(P, 'aESK');
    _InterlockedIncrement(&dword_140C40804);
  }
}
