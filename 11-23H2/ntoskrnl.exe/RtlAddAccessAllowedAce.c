/*
 * XREFs of RtlAddAccessAllowedAce
 * Callers:
 *     ExpKeyedEventInitialization
 *     ExpPlRunOnceInit
 *     IopApplySystemPartitionProt
 *     IopCreateUmdfDirectory
 *     PopUmpoInitializeChannel
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeSystemPartitionPhase0
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepAppendAceToTokenDefaultDacl
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SshpAlpcInitialize
 *     ViInitializeLocalSystemDescriptor
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     RtlpAddKnownAce
 */

NTSTATUS __stdcall RtlAddAccessAllowedAce(PACL Acl, ULONG AceRevision, ACCESS_MASK AccessMask, PSID Sid)
{
  return RtlpAddKnownAce(Acl, AceRevision, 0, AccessMask, (unsigned __int8 *)Sid, 0);
}
