/*
 * XREFs of GetStringScripts @ 0x18008F4E0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyNW @ 0x180091370 (StringCchCopyNW.c)
 */

int __stdcall GetStringScripts(DWORD dwFlags, LPCWSTR lpString, int cchString, LPWSTR lpScripts, int cchScripts)
{
  char v5; // r12
  LPCWSTR v7; // r9
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rsi
  unsigned int v10; // r10d
  int v11; // ebp
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rax
  int v15; // ebx
  unsigned __int64 v16; // rcx
  int i; // r10d
  unsigned __int64 j; // rcx
  int v19; // ebp
  char v20; // al
  unsigned __int64 v21; // rcx
  ULONG v22; // ecx
  unsigned __int16 *v24; // rcx

  v5 = dwFlags;
  v7 = lpString;
  v8 = 0LL;
  v9 = 0LL;
  if ( dwFlags >= 2 )
  {
    v22 = 1004;
LABEL_37:
    RtlSetLastWin32Error(v22);
    return 0;
  }
  if ( !lpString || cchString < -1 || cchScripts < 0 || cchScripts > 0 && !lpScripts )
  {
    v22 = 87;
    goto LABEL_37;
  }
  while ( cchString > 0 || cchString == -1 && *v7 )
  {
    v10 = *v7;
    v11 = 0;
    v12 = dword_1803B40A0;
    if ( v10 - 55296 <= 0x3FF && (cchString > 1 || cchString == -1) )
    {
      v24 = (unsigned __int16 *)(v7 + 1);
      if ( (unsigned __int16)(v7[1] + 9216) <= 0x3FFu )
      {
        ++v7;
        v10 = *v24 + (v10 << 10) - 56613888;
        if ( cchString != -1 )
          --cchString;
      }
    }
    while ( v11 <= v12 )
    {
      v13 = (v12 + v11) / 2;
      if ( *(_DWORD *)(qword_1803B40A8 + 24LL * v13) <= v10 )
      {
        if ( *(_DWORD *)(qword_1803B40A8 + 24LL * v13 + 4) >= v10 )
        {
          v8 |= *(_QWORD *)(qword_1803B40A8 + 24LL * v13 + 8);
          v9 |= *(_QWORD *)(qword_1803B40A8 + 24LL * v13 + 16);
          break;
        }
        v11 = v13 + 1;
      }
      else
      {
        v12 = v13 - 1;
      }
    }
    v14 = v9 | 0x1000;
    if ( v11 <= v12 )
      v14 = v9;
    v9 = v14;
    if ( cchString != -1 )
      --cchString;
    ++v7;
  }
  v15 = cchScripts;
  if ( (v5 & 1) == 0 )
    v8 &= 0xFFFFFFFF7FFFEFFFuLL;
  v16 = v8;
  for ( i = 0; v16; v16 &= v16 - 1 )
    ++i;
  for ( j = v9; j; j &= j - 1 )
    ++i;
  if ( lpScripts && cchScripts )
  {
    v19 = 0;
    while ( v8 || v9 )
    {
      if ( (v8 & 1) != 0 )
      {
        if ( StringCchCopyNW(lpScripts, v15, (STRSAFE_PCNZWCH)(qword_1803B40B0 + 2LL * v19), 4uLL) < 0 )
          goto LABEL_36;
        lpScripts += 4;
        v15 -= 4;
        if ( v15 > 0 )
        {
          *lpScripts++ = 59;
          --v15;
        }
      }
      v20 = v9;
      v21 = v8 >> 1;
      v9 >>= 1;
      v8 = (v8 >> 1) | 0x8000000000000000uLL;
      v19 += 4;
      if ( (v20 & 1) == 0 )
        v8 = v21;
    }
    if ( v15 < 1 )
    {
LABEL_36:
      v22 = 122;
      goto LABEL_37;
    }
    *lpScripts = 0;
  }
  return i + 4 * i + 1;
}
