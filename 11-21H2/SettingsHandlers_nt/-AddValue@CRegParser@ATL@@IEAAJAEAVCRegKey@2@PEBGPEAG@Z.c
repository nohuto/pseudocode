/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180015D6C
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x1800162DC (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x180016464 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x180017060 (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180018294 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
HRESULT __fastcall ATL::CRegParser::AddValue(ATL::CRegParser *this, HKEY *a2, const WCHAR *a3, unsigned __int16 *a4)
{
  HKEY *v5; // r15
  ATL::CRegParser *v6; // r13
  HRESULT result; // eax
  int v8; // ebx
  int v9; // edi
  LPCWSTR *i; // rsi
  __int16 v11; // di
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  BYTE *v15; // rdi
  WCHAR *j; // r14
  const WCHAR *v17; // rax
  DWORD cbData; // r10d
  BYTE *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  LSTATUS v22; // esi
  __int64 v23; // rdi
  size_t v24; // r14
  BYTE *v25; // rcx
  HKEY *v26; // rsi
  unsigned int v27; // r11d
  __int64 v28; // r10
  unsigned int v29; // eax
  char v30; // r9
  __int64 v31; // rsi
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-21B8h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-21B0h] BYREF
  LPCWSTR lpValueName; // [rsp+40h] [rbp-21A8h]
  ATL::CRegParser *v36; // [rsp+48h] [rbp-21A0h]
  struct ATL::CRegKey *v37; // [rsp+50h] [rbp-2198h]
  const WCHAR *v38; // [rsp+60h] [rbp-2188h]
  struct ATL::CRegKey *v39; // [rsp+70h] [rbp-2178h]
  size_t v40; // [rsp+78h] [rbp-2170h]
  unsigned __int16 *v41; // [rsp+80h] [rbp-2168h]
  BYTE *lpData; // [rsp+90h] [rbp-2158h] BYREF
  _BYTE v43[264]; // [rsp+98h] [rbp-2150h] BYREF
  OLECHAR String1[4096]; // [rsp+1A0h] [rbp-2048h] BYREF

  lpValueName = a3;
  v5 = a2;
  v39 = (struct ATL::CRegKey *)a2;
  v6 = this;
  v36 = this;
  v37 = (struct ATL::CRegKey *)a2;
  v38 = a3;
  v41 = a4;
  result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
  v8 = 0;
  if ( result >= 0 )
  {
    v9 = 0;
    for ( i = (LPCWSTR *)&`ATL::CRegParser::VTFromRegType'::`2'::map; lstrcmpiW(String1, *i); i += 2 )
    {
      if ( (unsigned int)++v9 >= 4 )
        return -2147352567;
    }
    v11 = *((_WORD *)&`ATL::CRegParser::VTFromRegType'::`2'::map + 8 * v9 + 4);
    while ( 1 )
    {
      v12 = *(const WCHAR **)v6;
      if ( **(_WORD **)v6 < 9u || *v12 > 0xAu && *v12 != 13 && *v12 != 32 )
        break;
      *(_QWORD *)v6 = CharNextW(v12);
    }
    result = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)String1);
    if ( result >= 0 )
    {
      if ( v11 == 8 )
      {
        v31 = -1LL;
        do
          ++v31;
        while ( String1[v31] );
        v22 = RegSetValueExW(*v5, a3, 0, 1u, (const BYTE *)String1, 2 * v31 + 2);
        goto LABEL_72;
      }
      if ( v11 != 17 )
      {
        if ( v11 == 19 )
        {
          pulOut = 0;
          result = VarUI4FromStr(String1, 0, 0, &pulOut);
          if ( result < 0 )
            return result;
          *(_DWORD *)Data = pulOut;
          v22 = RegSetValueExW(*v5, a3, 0, 4u, Data, 4u);
        }
        else
        {
          if ( v11 != 16392 )
          {
LABEL_74:
            Token = ATL::CRegParser::NextToken(v6, v41);
            if ( Token < 0 )
              return Token;
            return v8;
          }
          v13 = -1LL;
          do
            ++v13;
          while ( String1[v13] );
          try
          {
            v14 = v13 + 2;
            lpData = 0LL;
            if ( !v14 )
              goto LABEL_24;
            if ( 0xFFFFFFFFFFFFFFFFuLL / v14 < 2 )
              ATL::AtlThrowImpl(-2147024809);
            if ( (unsigned __int64)(2LL * v14) > 0x100 )
            {
              ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, 2LL * v14);
              v15 = lpData;
            }
            else
            {
LABEL_24:
              v15 = v43;
              lpData = v43;
            }
          }
          catch ( ... )
          {
            v8 = 0;
            v15 = lpData;
            v6 = v36;
            v5 = (HKEY *)v37;
            lpValueName = v38;
          }
          if ( v15 )
          {
            for ( j = String1; *j; v15 += 2 )
            {
              v17 = CharNextW(j);
              if ( *j == 92 && *v17 == 48 )
              {
                *(_WORD *)v15 = 0;
                j = CharNextW(v17);
              }
              else
              {
                *(_WORD *)v15 = *j++;
              }
            }
            *(_DWORD *)v15 = 0;
            if ( !lpData )
              ATL::AtlThrowImpl(-2147467259);
            cbData = 0;
            v19 = lpData;
            do
            {
              v20 = -1LL;
              do
                ++v20;
              while ( *(_WORD *)&v19[2 * v20] );
              v21 = (unsigned int)(v20 + 1);
              v19 += 2 * v21;
              cbData += 2 * v21;
            }
            while ( (_DWORD)v21 != 1 );
            v22 = RegSetValueExW(*v5, lpValueName, 0, 7u, lpData, cbData);
            v15 = lpData;
          }
          else
          {
            v22 = 14;
          }
          if ( v15 != v43 )
            goto LABEL_40;
        }
        goto LABEL_72;
      }
      v23 = -1LL;
      do
        ++v23;
      while ( String1[v23] );
      *(_DWORD *)Data = v23;
      if ( (v23 & 1) != 0 )
        return -2147467259;
      pulOut = (int)v23 / 2;
      lpData = 0LL;
      v24 = (int)v23 / 2;
      v40 = v24;
      if ( !((int)v23 / 2) )
        goto LABEL_50;
      if ( !(0xFFFFFFFFFFFFFFFFuLL / v24) )
        ATL::AtlThrowImpl(-2147024809);
      if ( v24 > 0x100 )
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v24);
        v25 = lpData;
      }
      else
      {
LABEL_50:
        v25 = v43;
        lpData = v43;
      }
      v26 = (HKEY *)v39;
      if ( !v25 )
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
        return -2147467259;
      }
      memset_0(v25, 0, v24);
      v27 = 0;
      if ( (int)v23 <= 0 )
      {
LABEL_67:
        v22 = RegSetValueExW(*v26, lpValueName, 0, 3u, lpData, (int)v23 / 2);
        if ( lpData != v43 )
LABEL_40:
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
LABEL_72:
        if ( v22 )
          return ATL::AtlHresultFromWin32(v22);
        goto LABEL_74;
      }
      v28 = 0LL;
      while ( 1 )
      {
        v29 = (unsigned __int16)String1[v28];
        if ( v29 < 0x30 )
          break;
        if ( v29 <= 0x39 )
        {
          v30 = v29 - 48;
        }
        else
        {
          if ( v29 <= 0x40 )
            break;
          if ( v29 <= 0x46 )
          {
            v30 = v29 - 55;
          }
          else
          {
            if ( v29 <= 0x60 || v29 > 0x66 )
              break;
            v30 = v29 - 87;
          }
        }
LABEL_66:
        lpData[(unsigned __int64)v27 >> 1] |= v30 << (4 - 4 * (v27 & 1));
        ++v27;
        if ( ++v28 >= (int)v23 )
          goto LABEL_67;
      }
      v30 = 0;
      goto LABEL_66;
    }
  }
  return result;
}
