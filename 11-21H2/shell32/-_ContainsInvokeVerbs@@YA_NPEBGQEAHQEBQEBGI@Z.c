/*
 * XREFs of ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180033B10
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall _ContainsInvokeVerbs(LPCWSTR pszStr2, int *const a2, LPCWSTR *a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int64 v5; // r15
  const WCHAR *v8; // rsi
  char v9; // di
  __int64 v10; // rbx
  WCHAR *v12; // rbx
  PWSTR v13; // rax
  PWSTR v14; // rdi
  int *v15; // rsi
  LPCWSTR *v16; // r14
  char v17; // [rsp+30h] [rbp-2D8h]
  unsigned __int16 v19[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR pszStart[264]; // [rsp+B0h] [rbp-258h] BYREF

  LOWORD(v4) = 0;
  v5 = a4;
  v17 = 0;
  v8 = pszStr2;
  v9 = 0;
  if ( (int)StringCchPrintfW(v19, 0x31uLL, L"CLSID\\%s", pszStr2) >= 0 )
  {
    if ( (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, v19, L"ImplementsVerbs", 2, pszStart, 0x104u) >= 0 && pszStart[0] )
    {
      v12 = pszStart;
      do
      {
        for ( ; v12; ++v12 )
        {
          if ( *v12 != 32 )
            break;
        }
        v13 = StrChrW(v12, 0x3Bu);
        v14 = v13;
        if ( v13 )
          *v13 = v4;
        if ( *v12 != (_WORD)v4 && (_DWORD)v5 )
        {
          v15 = a2;
          v16 = a3;
          v4 = v5;
          do
          {
            if ( !StrCmpICW(*v16, v12) )
            {
              v17 = 1;
              *v15 = 1;
            }
            ++v16;
            ++v15;
            --v4;
          }
          while ( v4 );
        }
        if ( !v14 )
          break;
        v12 = v14 + 1;
      }
      while ( v14[1] != (_WORD)v4 );
      v9 = v17;
      v8 = pszStr2;
    }
    if ( (_DWORD)v5 )
    {
      v10 = v5;
      do
      {
        if ( !StrCmpICW(*a3, v8) )
        {
          v9 = 1;
          *a2 = 1;
        }
        ++a3;
        ++a2;
        --v10;
      }
      while ( v10 );
    }
  }
  return v9;
}
