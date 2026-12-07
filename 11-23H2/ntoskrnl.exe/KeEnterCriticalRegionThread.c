/*
 * XREFs of KeEnterCriticalRegionThread
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

void __fastcall KeEnterCriticalRegionThread(__int64 a1)
{
  --*(_WORD *)(a1 + 484);
}
