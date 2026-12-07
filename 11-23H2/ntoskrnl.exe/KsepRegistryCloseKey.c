/*
 * XREFs of KsepRegistryCloseKey
 * Callers:
 *     KsepEngineReadFlags
 *     KsepMatchInitBiosInfo
 * Callees:
 *     ZwClose
 */

NTSTATUS __fastcall KsepRegistryCloseKey(void *a1)
{
  NTSTATUS result; // eax

  if ( a1 )
  {
    result = ZwClose(a1);
    _InterlockedIncrement(dword_140C4081C);
  }
  return result;
}
