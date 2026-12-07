/*
 * XREFs of RtlLengthRequiredSid
 * Callers:
 *     CmpInitializeTrustedInstallerSid
 *     EtwpApplyPayloadFilterInternal
 *     IopCreateUmdfDirectory
 *     PopCreateTimebrokerServiceSid
 *     PopNetInitialize
 *     PspInitializeCpuPartitionsDefaultSd
 *     RtlNormalizeSecurityDescriptor
 *     SepCreateTokenEx
 *     SepVariableInitialization
 *     WdipAccessCheck
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlLengthRequiredSid(ULONG SubAuthorityCount)
{
  if ( SubAuthorityCount > 0x3FFFFFF7 )
  {
    return -1;
  }
  else
  {
    return 4 * SubAuthorityCount + 8;
  }
}
