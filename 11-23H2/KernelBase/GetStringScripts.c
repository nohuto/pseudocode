/*
 * XREFs of GetStringScripts @ 0x180072160
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyNW @ 0x18003A6A0 (StringCchCopyNW.c)
 */

int __stdcall GetStringScripts(DWORD dwFlags, LPCWSTR lpString, int cchString, LPWSTR lpScripts, int cchScripts)
{
  unsigned __int64 v5; // rbp
  char v6; // bl
  unsigned __int64 v7; // r15
  LPCWSTR v8; // r10
  unsigned int v9; // r9d
  int v10; // r11d
  int v11; // r14d
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  wchar_t *v15; // rsi
  unsigned __int64 v16; // r11
  bool v17; // zf
  int v18; // ebx
  int v19; // edi
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rcx
  int v22; // r14d
  char v23; // al
  unsigned __int64 v24; // rcx
  ULONG v26; // ecx
  unsigned __int16 *v27; // rcx

  v5 = 0LL;
  v6 = dwFlags;
  v7 = 0LL;
  v8 = lpString;
  if ( dwFlags >= 2 )
  {
    v26 = 1004;
  }
  else if ( lpString && cchString >= -1 && cchScripts >= 0 && (cchScripts <= 0 || lpScripts) )
  {
    while ( cchString > 0 || cchString == -1 && *v8 )
    {
      v9 = *v8;
      v10 = 0;
      v11 = dword_180376F40;
      if ( v9 - 55296 <= 0x3FF && (cchString > 1 || cchString == -1) )
      {
        v27 = (unsigned __int16 *)(v8 + 1);
        if ( (unsigned __int16)(v8[1] + 9216) <= 0x3FFu )
        {
          ++v8;
          v9 = *v27 + (v9 << 10) - 56613888;
          if ( cchString != -1 )
            --cchString;
        }
      }
      if ( dword_180376F40 >= 0 )
      {
        do
        {
          v12 = (v11 + v10) / 2;
          if ( *(_DWORD *)(qword_180376F48 + 24LL * v12) <= v9 )
          {
            if ( *(_DWORD *)(qword_180376F48 + 24LL * v12 + 4) >= v9 )
            {
              v7 |= *(_QWORD *)(qword_180376F48 + 24LL * v12 + 8);
              v5 |= *(_QWORD *)(qword_180376F48 + 24LL * v12 + 16);
              break;
            }
            v10 = v12 + 1;
          }
          else
          {
            v11 = v12 - 1;
          }
        }
        while ( v10 <= v11 );
      }
      ++v8;
      v13 = v5 | 0x1000;
      if ( v10 <= v11 )
        v13 = v5;
      v5 = v13;
      v14 = cchString - 1;
      if ( cchString == -1 )
        v14 = -1;
      cchString = v14;
    }
    v15 = lpScripts;
    v16 = v7 & 0xFFFFFFFF7FFFEFFFuLL;
    v17 = (v6 & 1) == 0;
    v18 = 0;
    v19 = cchScripts;
    if ( !v17 )
      v16 = v7;
    for ( i = v16; i; i &= i - 1 )
      ++v18;
    for ( j = v5; j; j &= j - 1 )
      ++v18;
    if ( !lpScripts || !cchScripts )
      return v18 + 4 * v18 + 1;
    v22 = 0;
    while ( v16 || v5 )
    {
      if ( (v16 & 1) != 0 )
      {
        if ( StringCchCopyNW(v15, v19, (STRSAFE_PCNZWCH)(qword_180376F50 + 2LL * v22), 4uLL) < 0 )
          goto LABEL_55;
        v15 += 4;
        v19 -= 4;
        if ( v19 > 0 )
        {
          *v15++ = 59;
          --v19;
        }
      }
      v23 = v5;
      v24 = v16 >> 1;
      v5 >>= 1;
      v16 = (v16 >> 1) | 0x8000000000000000uLL;
      v22 += 4;
      if ( (v23 & 1) == 0 )
        v16 = v24;
    }
    if ( v19 >= 1 )
    {
      *v15 = 0;
      return v18 + 4 * v18 + 1;
    }
LABEL_55:
    v26 = 122;
  }
  else
  {
    v26 = 87;
  }
  RtlSetLastWin32Error(v26);
  return 0;
}
