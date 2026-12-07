/*
 * XREFs of ?IsStartSearchAvailable@SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSearchBoxExtensionAvailable@StartSearchSharedUtils@@YA_NXZ
 */

// attributes: thunk
char __fastcall SearchBoxOnTaskbarSearchAppPositionerConfig::IsStartSearchAvailable(StartSearchSharedUtils *this)
{
  return StartSearchSharedUtils::IsSearchBoxExtensionAvailable(this);
}
