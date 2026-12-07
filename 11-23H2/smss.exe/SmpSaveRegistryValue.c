/*
 * XREFs of SmpSaveRegistryValue
 * Callers:
 *     SmpConfigureDosDevices
 *     SmpConfigureExcludeKnownDlls
 *     SmpConfigureExecute
 *     SmpConfigureExistingPageFiles
 *     SmpConfigureFileRenames
 *     SmpConfigureOneTimeExecute
 *     SmpConfigureSubSystems
 * Callees:
 *     SmpSaveRegistryValue_U
 */

__int64 __fastcall SmpSaveRegistryValue(__int64 a1, const WCHAR *a2, const WCHAR *a3, char a4, _UNICODE_STRING **a5)
{
  _UNICODE_STRING *v8; // r8
  _UNICODE_STRING v10; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  v8 = 0LL;
  if ( a3 )
  {
    RtlInitUnicodeString(&v10, a3);
    v8 = &v10;
  }
  return SmpSaveRegistryValue_U(a1, &DestinationString, v8, a4, a5);
}
