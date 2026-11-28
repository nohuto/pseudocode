/*
 * XREFs of RtlStringCbPrintfW @ 0x1C00ACF08
 * Callers:
 *     IsReusableAssignment @ 0x1C0059544 (IsReusableAssignment.c)
 *     VerifyAccessToExclusion @ 0x1C01412A8 (VerifyAccessToExclusion.c)
 *     EQoSOpenUserPolicyRootKey @ 0x1C024C40C (EQoSOpenUserPolicyRootKey.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x1C00ACF48 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  result = -1073741811;
  if ( v3 )
    *pszDest = 0;
  return result;
}
