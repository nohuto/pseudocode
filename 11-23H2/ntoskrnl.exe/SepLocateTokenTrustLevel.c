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

__int64 __fastcall SepLocateTokenTrustLevel(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // r11
  BOOLEAN DominatesTrust; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = a1[2];
  DominatesTrust = 0;
  if ( v1 && (RtlSidDominatesForTrust(*(PSID *)(v2 + 1104), *(PSID *)(v1 + 1104), &DominatesTrust), DominatesTrust) )
  {
    return *(_QWORD *)(v1 + 1104);
  }
  else
  {
    return *(_QWORD *)(v2 + 1104);
  }
}
