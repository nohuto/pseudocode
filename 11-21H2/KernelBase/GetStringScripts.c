/*
 * XREFs of GetStringScripts @ 0x180070AD0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyNW @ 0x180054158 (StringCchCopyNW.c)
 */

int __stdcall GetStringScripts(DWORD dwFlags, LPCWSTR lpString, int cchString, LPWSTR lpScripts, int cchScripts)
{
  LPCWSTR v6; // r9
  char v7; // r10
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbp
  unsigned int v10; // ecx
  int v11; // r11d
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  int v16; // edi
  int v17; // ebx
  unsigned __int64 v18; // r11
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rcx
  int v21; // r14d
  char v22; // al
  unsigned __int64 v23; // rcx
  ULONG v25; // ecx
  unsigned __int16 *v26; // rdx

  v6 = lpString;
  v7 = dwFlags;
  v8 = 0LL;
  v9 = 0LL;
  if ( dwFlags >= 2 )
  {
    v25 = 1004;
  }
  else if ( lpString && cchString >= -1 && cchScripts >= 0 && (cchScripts <= 0 || lpScripts) )
  {
    while ( cchString > 0 || cchString == -1 && *v6 )
    {
      v10 = *v6;
      v11 = 0;
      v12 = dword_180338EA0;
      if ( v10 - 55296 <= 0x3FF && (cchString > 1 || cchString == -1) )
      {
        v26 = (unsigned __int16 *)(v6 + 1);
        if ( (unsigned __int16)(v6[1] + 9216) <= 0x3FFu )
        {
          ++v6;
          v10 = *v26 + (v10 << 10) - 56613888;
          if ( cchString != -1 )
            --cchString;
        }
      }
      if ( dword_180338EA0 >= 0 )
      {
        do
        {
          v13 = (v12 + v11) / 2;
          if ( *(_DWORD *)(qword_180338EA8 + 24LL * v13) <= v10 )
          {
            if ( *(_DWORD *)(qword_180338EA8 + 24LL * v13 + 4) >= v10 )
            {
              v8 |= *(_QWORD *)(qword_180338EA8 + 24LL * v13 + 8);
              v9 |= *(_QWORD *)(qword_180338EA8 + 24LL * v13 + 16);
              break;
            }
            v11 = v13 + 1;
          }
          else
          {
            v12 = v13 - 1;
          }
        }
        while ( v11 <= v12 );
      }
      ++v6;
      v14 = v9 | 0x1000;
      if ( v11 <= v12 )
        v14 = v9;
      v9 = v14;
      v15 = cchString - 1;
      if ( cchString == -1 )
        v15 = -1;
      cchString = v15;
    }
    v16 = cchScripts;
    v17 = 0;
    v18 = v8 & 0xFFFFFFFF7FFFEFFFuLL;
    if ( (v7 & 1) != 0 )
      v18 = v8;
    for ( i = v18; i; i &= i - 1 )
      ++v17;
    for ( j = v9; j; j &= j - 1 )
      ++v17;
    if ( !lpScripts || !cchScripts )
      return v17 + 4 * v17 + 1;
    v21 = 0;
    while ( v18 || v9 )
    {
      if ( (v18 & 1) != 0 )
      {
        if ( StringCchCopyNW(lpScripts, v16, (STRSAFE_PCNZWCH)(qword_180338EB0 + 2LL * v21), 4uLL) < 0 )
          goto LABEL_42;
        lpScripts += 4;
        v16 -= 4;
        if ( v16 > 0 )
        {
          *lpScripts++ = 59;
          --v16;
        }
      }
      v22 = v9;
      v9 >>= 1;
      v23 = v18 >> 1;
      v18 = (v18 >> 1) | 0x8000000000000000uLL;
      v21 += 4;
      if ( (v22 & 1) == 0 )
        v18 = v23;
    }
    if ( v16 >= 1 )
    {
      *lpScripts = 0;
      return v17 + 4 * v17 + 1;
    }
LABEL_42:
    v25 = 122;
  }
  else
  {
    v25 = 87;
  }
  RtlSetLastWin32Error(v25);
  return 0;
}
