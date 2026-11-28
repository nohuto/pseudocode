/*
 * XREFs of PathIsUNCServerW @ 0x180080BF0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     sub_180026B50 @ 0x180026B50 (sub_180026B50.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  int v1; // ebx
  PCWSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    v1 = sub_180026B50((unsigned __int16 *)pszPath, &pszStart, (unsigned __int8 (__fastcall *)(_QWORD))sub_1800678F0);
    if ( v1 )
    {
      if ( StrChrW(pszStart, 0x5Cu) )
        return 0;
    }
  }
  return v1;
}
