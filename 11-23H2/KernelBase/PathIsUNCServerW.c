/*
 * XREFs of PathIsUNCServerW @ 0x180080AE0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     PathIsUnc2 @ 0x180026B50 (PathIsUnc2.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  int IsUnc2; // ebx
  PCWSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  IsUnc2 = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    IsUnc2 = PathIsUnc2((unsigned __int16 *)pszPath, &pszStart, (unsigned __int8 (__fastcall *)(_QWORD))IsBackslash);
    if ( IsUnc2 )
    {
      if ( StrChrW(pszStart, 0x5Cu) )
        return 0;
    }
  }
  return IsUnc2;
}
