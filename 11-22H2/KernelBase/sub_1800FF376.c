/*
 * XREFs of sub_1800FF376 @ 0x1800FF376
 * Callers:
 *     KernelbasePostInit @ 0x180078A00 (KernelbasePostInit.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

bool sub_1800FF376()
{
  char v0; // bl
  WCHAR v2[8]; // [rsp+40h] [rbp-28h] BYREF

  v0 = 0;
  if ( RtlQueryActivationContextApplicationSettings(
         0,
         0LL,
         (PWSTR)L"http://schemas.microsoft.com/SMI/2016/WindowsSettings",
         (PWSTR)L"longPathAware",
         v2,
         8uLL,
         0LL) >= 0 )
    return ((v2[0] - 84) & 0xFFDF) == 0;
  return v0;
}
