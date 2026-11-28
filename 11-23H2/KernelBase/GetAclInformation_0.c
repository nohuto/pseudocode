/*
 * XREFs of GetAclInformation_0 @ 0x18017F720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetAclInformation_0(
        PACL pAcl,
        LPVOID pAclInformation,
        DWORD nAclInformationLength,
        ACL_INFORMATION_CLASS dwAclInformationClass)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
