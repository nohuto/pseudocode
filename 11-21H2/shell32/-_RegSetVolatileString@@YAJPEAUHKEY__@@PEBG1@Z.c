/*
 * XREFs of ?_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z @ 0x180271B9C
 * Callers:
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x18026FB70 (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _RegSetVolatileString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 && *a2 )
    v4 = RegCreateKeyExW(a1, a2, 0, 0LL, 1u, 0x20006u, 0LL, &phkResult, 0LL);
  else
    v4 = RegOpenKeyExW(a1, 0LL, 0, 0x20006u, &phkResult);
  v5 = v4;
  if ( !v4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v5 = RegSetValueW(phkResult, 0LL, 1u, a3, 2 * v6 + 2);
    RegCloseKey(phkResult);
  }
  return v5;
}
