/*
 * XREFs of sub_180166A64 @ 0x180166A64
 * Callers:
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180166918 @ 0x180166918 (sub_180166918.c)
 */

__int64 __fastcall sub_180166A64(void **a1, const WCHAR **a2, void *a3)
{
  const WCHAR *v4[3]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = (const WCHAR *)*a1;
  v4[1] = *a2;
  v4[2] = L"\\SystemUWPLauncher.exe";
  return sub_180166918(a1, v4, a3);
}
