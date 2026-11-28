/*
 * XREFs of ??R_lambda_348d190747ea6fce4ecd9f40d8aabc71_@@QEBA@XZ @ 0x18032B620
 * Callers:
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x18032F15C (-IsEduModeEnabled@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
