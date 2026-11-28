/*
 * XREFs of sub_180138CF0 @ 0x180138CF0
 * Callers:
 *     sub_180138950 @ 0x180138950 (sub_180138950.c)
 * Callees:
 *     GetModuleFileNameA @ 0x18005A4C0 (GetModuleFileNameA.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 *     GetModuleHandleExW @ 0x18005C940 (GetModuleHandleExW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

char __fastcall sub_180138CF0(LPCWSTR lpModuleName, _DWORD *a2, _BYTE *a3, __int64 a4)
{
  HMODULE v6; // rcx
  __int64 v10; // rax
  CHAR *i; // r8
  HMODULE phModule; // [rsp+20h] [rbp-158h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-148h] BYREF

  v6 = 0LL;
  phModule = 0LL;
  if ( lpModuleName )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      if ( a2 )
        *a2 = 0;
      return 0;
    }
    v6 = phModule;
  }
  if ( a2 )
  {
    if ( lpModuleName )
      LODWORD(lpModuleName) = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = (_DWORD)lpModuleName;
  }
  if ( a3 )
  {
    if ( !GetModuleFileNameA(v6, Filename, 0x104u) )
      return 0;
    v10 = -1LL;
    do
      ++v10;
    while ( Filename[v10] );
    for ( i = &Filename[v10]; i > Filename && *(i - 1) != 92; --i )
      ;
    sub_18005C650(a3, a4, (__int64)i);
  }
  return 1;
}
