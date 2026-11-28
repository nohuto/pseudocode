/*
 * XREFs of ParseAutoSparseEAData @ 0x1801916B4
 * Callers:
 *     GetEaAumid @ 0x180191104 (GetEaAumid.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 *     wcschr_safe @ 0x180191D44 (wcschr_safe.c)
 */

__int64 __fastcall ParseAutoSparseEAData(const WCHAR *a1, unsigned int a2, __int64 a3, __int64 a4, wchar_t **a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  wint_t v10; // cx
  const wchar_t *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdi
  rsize_t v14; // r15
  wchar_t *v15; // rax
  wchar_t *v16; // rbp
  unsigned __int64 v17; // rdi
  wint_t v18; // cx

  v5 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v7 = a2;
      v8 = 3LL;
      if ( a2 >= 3uLL && CompareStringOrdinal(a1, 3, L"V1 ", 3, 0) == 2 )
      {
        while ( v8 < v7 )
        {
          v10 = a1[v8];
          if ( !v10 || !iswspace(v10) )
            break;
          ++v8;
        }
        if ( v8 < v7 )
        {
          v11 = &a1[v8];
          v12 = wcschr_safe(v11, v9, v7 - v8);
          v13 = v12;
          if ( v12 )
          {
            v14 = (v12 - (__int64)v11) >> 1;
            v15 = (wchar_t *)LocalAlloc(0x40u, 2 * v14 + 2);
            v16 = v15;
            if ( v15 )
            {
              wcsncpy_s(v15, v14 + 1, v11, v14);
              v17 = (v13 - (__int64)a1) >> 1;
              do
              {
                if ( ++v17 >= v7 )
                  break;
                v18 = a1[v17];
                if ( !v18 )
                  goto LABEL_18;
              }
              while ( iswspace(v18) );
              if ( v17 < v7 )
              {
LABEL_18:
                *a5 = v16;
                return 1;
              }
              LocalFree(v16);
              *a5 = 0LL;
            }
          }
        }
      }
    }
  }
  return v5;
}
