/*
 * XREFs of __report_rangecheckfailure
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     RtlCanonicalizeDomainName
 *     RtlCultureNameToLCID
 *     RtlpMatchUILanguage
 *     strcspn
 *     strpbrk
 *     strspn
 *     strtok_s
 * Callees:
 *     __report_securityfailure
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8u);
}
