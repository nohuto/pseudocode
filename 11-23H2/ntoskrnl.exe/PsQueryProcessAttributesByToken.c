/*
 * XREFs of PsQueryProcessAttributesByToken
 * Callers:
 *     EtwpApplyPackageIdFilter
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpQueryTokenPackageInfo
 *     PopEtGetProcessSidAndPackageIdentity
 *     PsQueryProcessAttributes
 * Callees:
 *     SeSecurityAttributePresent
 */

void __fastcall PsQueryProcessAttributesByToken(__int64 a1, bool *a2, bool *a3)
{
  if ( a2 )
  {
    *a2 = SeSecurityAttributePresent(a1, (const UNICODE_STRING *)&PspSysAppIdClaim);
  }
  if ( a3 )
  {
    *a3 = SeSecurityAttributePresent(a1, (const UNICODE_STRING *)&PspPackagedAppClaim);
  }
}
