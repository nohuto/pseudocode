/*
 * XREFs of SmpFreeKnownDllsRegistryData
 * Callers:
 *     SmpInitializeKnownDlls
 * Callees:
 *     SmpFreeSavedRegistryEntry
 */

BOOLEAN SmpFreeKnownDllsRegistryData()
{
  __int64 *v0; // rbx
  _UNICODE_STRING *v1; // rcx
  BOOLEAN result; // al
  __int64 *v3; // rbx
  _UNICODE_STRING *v4; // rcx

  v0 = (__int64 *)SmpKnownDllsList;
  while ( v0 != &SmpKnownDllsList )
  {
    v1 = (_UNICODE_STRING *)v0;
    v0 = (__int64 *)*v0;
    result = SmpFreeSavedRegistryEntry(v1);
  }
  v3 = (__int64 *)SmpExcludeKnownDllsList;
  while ( v3 != &SmpExcludeKnownDllsList )
  {
    v4 = (_UNICODE_STRING *)v3;
    v3 = (__int64 *)*v3;
    result = SmpFreeSavedRegistryEntry(v4);
  }
  return result;
}
