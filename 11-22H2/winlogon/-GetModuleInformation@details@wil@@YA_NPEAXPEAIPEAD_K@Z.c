/*
 * XREFs of ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x140035220
 * Callers:
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x1400351D0 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

char __fastcall wil::details::GetModuleInformation(LPCWSTR lpModuleName, int *a2, unsigned int *a3, char *a4)
{
  int v4; // ebp
  HMODULE v6; // rcx
  __int64 v10; // rax
  CHAR *i; // rax
  __int64 v12; // rdx
  signed __int64 v13; // rax
  char v14; // cl
  HMODULE phModule; // [rsp+20h] [rbp-158h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-148h] BYREF

  v4 = 0;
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
      v4 = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = v4;
  }
  if ( !a3 )
    return 1;
  if ( GetModuleFileNameA(v6, Filename, 0x104u) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Filename[v10] );
    for ( i = &Filename[v10]; i > Filename; --i )
    {
      if ( *(i - 1) == 92 )
        break;
    }
    if ( a4 )
    {
      if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
      {
        v12 = 2147483646LL - (_QWORD)a4;
        v13 = i - (CHAR *)a3;
        while ( &a4[v12] )
        {
          v14 = *((_BYTE *)a3 + v13);
          if ( !v14 )
            break;
          *(_BYTE *)a3 = v14;
          a3 = (unsigned int *)((char *)a3 + 1);
          if ( !--a4 )
          {
            a3 = (unsigned int *)((char *)a3 - 1);
            break;
          }
        }
      }
      *(_BYTE *)a3 = 0;
    }
    return 1;
  }
  return 0;
}
