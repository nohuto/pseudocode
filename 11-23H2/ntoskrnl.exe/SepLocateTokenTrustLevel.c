/*
 * XREFs of SepLocateTokenTrustLevel
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepAdjustAccessStateForConstraints
 *     SepCommonAccessCheckEx
 *     SepGetDefaultsSubjectContext
 *     SeShouldCheckForAccessRightsFromParent
 * Callees:
 *     RtlSidDominatesForTrust
 */

__int64 __fastcall SepLocateTokenTrustLevel(SECURITY_SUBJECT_CONTEXT *a1)
{
  _QWORD *ClientToken; // rbx
  _QWORD *PrimaryToken; // r11
  BOOLEAN DominatesTrust; // [rsp+30h] [rbp+8h] BYREF

  ClientToken = a1->ClientToken;
  PrimaryToken = a1->PrimaryToken;
  DominatesTrust = 0;
  if ( ClientToken
    && (RtlSidDominatesForTrust((PSID)PrimaryToken[138], (PSID)ClientToken[138], &DominatesTrust), DominatesTrust) )
  {
    return ClientToken[138];
  }
  else
  {
    return PrimaryToken[138];
  }
}
