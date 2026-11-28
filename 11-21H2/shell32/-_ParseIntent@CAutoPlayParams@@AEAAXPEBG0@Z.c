/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18030C830
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18030DC10 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x180222244 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18030B6E8 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  unsigned int v5; // esi
  unsigned int *v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rdi
  DWORD v9; // ebx
  WCHAR *v10; // r14
  DWORD v11; // edi
  DWORD v12; // r13d
  int v13; // r12d
  WCHAR *v14; // rax
  WCHAR *v15; // rsi
  DWORD PrivateProfileSectionW; // eax
  unsigned int v17; // ecx
  int v18; // eax
  const WCHAR *v19; // rdi
  const WCHAR *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  __int64 v24; // rax
  _WORD *v25; // rdi
  DWORD v26; // r13d
  BOOL v27; // r14d
  WCHAR *v28; // rax
  DWORD v29; // eax
  const WCHAR *v30; // rbx
  const WCHAR *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // r9
  __int64 v35; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIna; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2[5]; // [rsp+40h] [rbp-C0h]
  PCWSTR v40[5]; // [rsp+68h] [rbp-98h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pszPathIna = pszPathIn;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v40[0] = L"0";
  v40[1] = L"N";
  v40[2] = L"No";
  v40[3] = L"F";
  v40[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = 0;
    v6 = (unsigned int *)&unk_1806565C0;
    do
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v6 - 1), &pszStart, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v40[v8]) )
            *((_DWORD *)this + 21) |= *v6;
        }
        else
        {
          *((_DWORD *)this + 20) |= *v6;
          CAutoPlayParams::_FoundContent(this, *v6);
        }
        ++v7;
        ++v8;
      }
      while ( v7 < 5 );
      ++v5;
      v6 += 4;
    }
    while ( v5 < 3 );
    v9 = 512;
    v10 = 0LL;
    v11 = 512;
    do
    {
      v12 = v11;
      v13 = 0;
      v14 = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
      v15 = v14;
      if ( !v14 )
        break;
      PrivateProfileSectionW = GetPrivateProfileSectionW(L"ExclusiveContentPaths", v14, v11, pszPathOut);
      if ( PrivateProfileSectionW )
      {
        if ( PrivateProfileSectionW == v11 - 2 )
        {
          v17 = 2 * v11;
          v13 = 0;
          v18 = 2 * v11;
          if ( 2 * v11 <= v11 )
            v18 = v11;
          v11 = v18;
          LOBYTE(v13) = v17 > v12;
        }
        else
        {
          v10 = v15;
          v15 = 0LL;
        }
      }
      LocalFree(v15);
      v15 = 0LL;
    }
    while ( v13 );
    if ( v10 )
    {
      v19 = v10;
      if ( *v10 != (_WORD)v15 )
      {
        v20 = pszPathIna;
        do
        {
          if ( PathCchCombine(ReturnedString, 0x104uLL, v20, v19) >= 0 )
          {
            v23 = -1LL;
            do
              ++v23;
            while ( ReturnedString[v23] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v22, v21, ReturnedString, v23, nSize, (char **)&pv) >= 0
              && (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                        (HDPA *)this + 11,
                        pv,
                        0LL) < 0 )
            {
              CoTaskMemFree(pv);
            }
          }
          v24 = -1LL;
          do
            ++v24;
          while ( v19[v24] );
          v19 += v24 + 1;
        }
        while ( *v19 );
        v15 = 0LL;
      }
      LocalFree(v10);
    }
    v25 = v15;
    do
    {
      v26 = v9;
      v27 = (int)v15;
      v28 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v15 = v28;
      if ( !v28 )
        break;
      v29 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v28, v9, pszPathOut);
      if ( v29 )
      {
        if ( v29 == v9 - 2 )
        {
          v9 *= 2;
          v27 = v9 > v26;
          if ( v9 <= v26 )
            v9 = v26;
        }
        else
        {
          v25 = v15;
          v15 = 0LL;
        }
      }
      LocalFree(v15);
      LODWORD(v15) = 0;
    }
    while ( v27 );
    pv = v25;
    if ( v25 )
    {
      v30 = v25;
      if ( *v25 != (_WORD)v15 )
      {
        v31 = pszPathIna;
        do
        {
          if ( PathCchCombine(ReturnedString, 0x104uLL, v31, v30) >= 0 )
          {
            v34 = -1LL;
            do
              ++v34;
            while ( ReturnedString[v34] != (_WORD)v15 );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v33, v32, ReturnedString, v34, nSize, (char **)&pszPathIna) >= 0
              && (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                        (HDPA *)this + 12,
                        (void *)pszPathIna,
                        0LL) < 0 )
            {
              CoTaskMemFree((LPVOID)pszPathIna);
            }
          }
          v35 = -1LL;
          do
            ++v35;
          while ( v30[v35] != (_WORD)v15 );
          v30 += v35 + 1;
        }
        while ( *v30 != (_WORD)v15 );
        v25 = pv;
      }
      LocalFree(v25);
    }
  }
}
