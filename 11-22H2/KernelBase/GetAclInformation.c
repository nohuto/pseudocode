/*
 * XREFs of GetAclInformation @ 0x1800788D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetAclInformation(
        PACL pAcl,
        LPVOID pAclInformation,
        DWORD nAclInformationLength,
        ACL_INFORMATION_CLASS dwAclInformationClass)
{
  int InformationAcl; // eax

  InformationAcl = RtlQueryInformationAcl(pAcl, pAclInformation, nAclInformationLength, dwAclInformationClass);
  if ( InformationAcl >= 0 )
    return 1;
  sub_18002BF60(InformationAcl);
  return 0;
}
