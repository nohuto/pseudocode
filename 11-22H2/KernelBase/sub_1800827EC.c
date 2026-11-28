/*
 * XREFs of sub_1800827EC @ 0x1800827EC
 * Callers:
 *     sub_180082760 @ 0x180082760 (sub_180082760.c)
 * Callees:
 *     StrChrW @ 0x180023350 (StrChrW.c)
 */

PWSTR __fastcall sub_1800827EC(PCWSTR pszStart, _QWORD *a2)
{
  PWSTR v4; // rax
  PCWSTR v5; // rbx
  const WCHAR *v6; // rcx
  PWSTR result; // rax
  PWSTR v8; // rax

  v4 = StrChrW(pszStart, 0x40u);
  if ( v4 )
  {
    v5 = v4 + 1;
    *v4 = 0;
    a2[2] = v4 + 1;
    *a2 = pszStart;
    v8 = StrChrW(pszStart, 0x3Au);
    if ( v8 )
    {
      *v8 = 0;
      a2[1] = v8 + 1;
    }
  }
  else
  {
    a2[2] = pszStart;
    v5 = pszStart;
  }
  if ( *v5 != 91 || (v6 = StrChrW(v5, 0x5Du)) == 0LL )
    v6 = v5;
  result = StrChrW(v6, 0x3Au);
  if ( result )
  {
    *result++ = 0;
    a2[3] = result;
  }
  return result;
}
