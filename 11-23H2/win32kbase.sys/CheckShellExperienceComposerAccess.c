/*
 * XREFs of CheckShellExperienceComposerAccess
 * Callers:
 *     NtDCompositionSetMaterialProperty
 * Callees:
 *     <none>
 */

__int64 CheckShellExperienceComposerAccess()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+40h] [rbp+8h] BYREF

  HasCapability = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"shellExperienceComposer");
  if ( RtlCapabilityCheck(0LL, &DestinationString, &HasCapability) < 0 )
  {
    return 3221225506LL;
  }
  else
  {
    return HasCapability == 0 ? 0xC0000022 : 0;
  }
}
