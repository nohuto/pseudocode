/*
 * XREFs of SetAclInformation @ 0x180175740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetAclInformation(
        PACL pAcl,
        LPVOID pAclInformation,
        DWORD nAclInformationLength,
        ACL_INFORMATION_CLASS dwAclInformationClass)
{
  int v4; // eax

  v4 = RtlSetInformationAcl(pAcl, pAclInformation, nAclInformationLength, dwAclInformationClass);
  if ( v4 >= 0 )
    return 1;
  sub_18002BF60(v4);
  return 0;
}
