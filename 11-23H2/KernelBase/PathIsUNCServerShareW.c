/*
 * XREFs of PathIsUNCServerShareW @ 0x1800802B0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     PathIsUnc2 @ 0x180026B50 (PathIsUnc2.c)
 */

BOOL __stdcall PathIsUNCServerShareW(LPCWSTR pszPath)
{
  int IsUnc2; // ebx
  PWSTR v3; // rax
  PCWSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  IsUnc2 = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    IsUnc2 = PathIsUnc2((unsigned __int16 *)pszPath, &pszStart, (unsigned __int8 (__fastcall *)(_QWORD))IsBackslash);
    if ( IsUnc2 )
    {
      v3 = StrChrW(pszStart, 0x5Cu);
      if ( !v3 || StrChrW(v3 + 1, 0x5Cu) )
        return 0;
    }
  }
  return IsUnc2;
}
