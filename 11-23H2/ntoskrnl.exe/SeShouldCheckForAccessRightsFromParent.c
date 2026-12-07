/*
 * XREFs of SeShouldCheckForAccessRightsFromParent
 * Callers:
 *     <none>
 * Callees:
 *     RtlSidDominatesForTrust
 *     SeGetTrustLabelAce
 *     SepFilterCheck
 *     SepLocateTokenTrustLevel
 */

BOOLEAN SeShouldCheckForAccessRightsFromParent(
        PVOID ObjectType,
        PSECURITY_DESCRIPTOR ChildDescriptor,
        PACCESS_STATE AccessState)
{
  BOOLEAN v4; // si
  char v6; // bl
  __int64 TrustLabelAce; // rax
  PACCESS_TOKEN ClientToken; // r8
  void *v10; // r14
  void *TokenTrustLevel; // rax
  BOOLEAN DominatesTrust; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = 1;
  v13 = 0LL;
  v6 = 0;
  TrustLabelAce = SeGetTrustLabelAce((__int64)ChildDescriptor);
  if ( TrustLabelAce )
  {
    v10 = (void *)(TrustLabelAce + 8);
    if ( TrustLabelAce != -8 )
    {
      DominatesTrust = 0;
      TokenTrustLevel = (void *)SepLocateTokenTrustLevel((__int64 *)&AccessState->SubjectSecurityContext);
      RtlSidDominatesForTrust(TokenTrustLevel, v10, &DominatesTrust);
      v4 = DominatesTrust;
    }
  }
  ClientToken = AccessState->SubjectSecurityContext.ClientToken;
  if ( !ClientToken )
  {
    ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
  }
  SepFilterCheck((__int64)ChildDescriptor, 0LL, (__int64)ClientToken, 1, (int *)&v13);
  if ( (AccessState->RemainingDesiredAccess & (unsigned int)v13) == AccessState->RemainingDesiredAccess )
  {
    v6 = 1;
  }
  return v4 && v6;
}
