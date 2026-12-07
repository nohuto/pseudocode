/*
 * XREFs of ??R_lambda_348d190747ea6fce4ecd9f40d8aabc71_@@QEBA@XZ
 * Callers:
 *     ?IsEduModeEnabled@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 */

bool _lambda_348d190747ea6fce4ecd9f40d8aabc71_::operator()()
{
  int v1; // [rsp+40h] [rbp-18h] BYREF
  DWORD v2; // [rsp+44h] [rbp-14h] BYREF

  v1 = 0;
  v2 = 4;
  return !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
            L"EduSharedPCMode",
            0x20010010u,
            0LL,
            &v1,
            &v2)
      && v1 == 1;
}
