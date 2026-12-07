/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 * Callees:
 *     ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ
 *     ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?ChToByte@CRegParser@ATL@@KAEG@Z
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::AddValue(LPCWSTR *this, HKEY *a2, const unsigned __int16 *a3, unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r13
  HKEY *v5; // r12
  LPCWSTR *v6; // r15
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // edi
  LPCWSTR *i; // rsi
  __int16 v11; // di
  __int64 v12; // rax
  size_t v13; // rax
  BYTE *v14; // rdi
  WCHAR *j; // r15
  const WCHAR *v16; // rax
  DWORD cbData; // r10d
  BYTE *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  LSTATUS v21; // edi
  HRESULT v22; // edi
  __int64 v23; // rsi
  DWORD v24; // r14d
  size_t v25; // rdi
  size_t v26; // rax
  BYTE *v27; // rcx
  __int64 v28; // r9
  unsigned __int8 v29; // al
  unsigned int v30; // r10d
  __int64 v31; // r9
  __int64 v32; // r11
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-21A8h] BYREF
  _QWORD *v35; // [rsp+38h] [rbp-21A0h] BYREF
  LPCWSTR *v36; // [rsp+40h] [rbp-2198h]
  LPCWSTR *v37; // [rsp+48h] [rbp-2190h]
  struct ATL::CRegKey *v38; // [rsp+50h] [rbp-2188h]
  const unsigned __int16 *v39; // [rsp+60h] [rbp-2178h]
  size_t v40; // [rsp+70h] [rbp-2168h]
  unsigned __int16 *v41; // [rsp+78h] [rbp-2160h]
  BYTE *lpData; // [rsp+80h] [rbp-2158h] BYREF
  _BYTE v43[264]; // [rsp+88h] [rbp-2150h] BYREF
  OLECHAR String1[4096]; // [rsp+190h] [rbp-2048h] BYREF

  v4 = a3;
  v5 = a2;
  v6 = this;
  v36 = this;
  v37 = this;
  v38 = (struct ATL::CRegKey *)a2;
  v39 = a3;
  v41 = a4;
  result = ATL::CRegParser::NextToken(this, String1);
  v8 = 0;
  if ( (int)result < 0 )
  {
    return result;
  }
  v9 = 0;
  for ( i = (LPCWSTR *)&`ATL::CRegParser::VTFromRegType'::`2'::map; ; i += 2 )
  {
    if ( (unsigned __int64)v9 >= 4 )
    {
      return 2147614729LL;
    }
    if ( !lstrcmpiW(String1, *i) )
    {
      break;
    }
    ++v9;
  }
  v11 = *((_WORD *)&`ATL::CRegParser::VTFromRegType'::`2'::map + 8 * v9 + 4);
  ATL::CRegParser::SkipWhiteSpace(v6);
  result = ATL::CRegParser::NextToken(v6, String1);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( v11 == 8 )
  {
    v21 = ATL::CRegKey::SetStringValue(v5, v4, (const BYTE *)String1);
    goto LABEL_51;
  }
  if ( v11 == 17 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( String1[v23] );
    pulOut = v23;
    if ( (v23 & 1) == 0 )
    {
      v24 = (int)v23 / 2;
      LODWORD(v35) = (int)v23 / 2;
      lpData = 0LL;
      v25 = (int)v23 / 2;
      v40 = v25;
      try
      {
        v26 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v23 / 2, 1uLL);
        if ( v26 <= 0x100 )
        {
          v27 = v43;
          lpData = v43;
        }
        else
        {
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v26);
          v27 = lpData;
        }
      }
      catch ( ... )
      {
        v8 = 0;
        LODWORD(v23) = pulOut;
        v24 = (unsigned int)v35;
        v27 = lpData;
        v25 = v40;
        v36 = v37;
        v5 = (HKEY *)v38;
        v4 = v39;
      }
      if ( v27 )
      {
        memset_0(v27, 0, v25);
        if ( (int)v23 > 0 )
        {
          v28 = 0LL;
          do
          {
            v29 = ATL::CRegParser::ChToByte(String1[v28]);
            lpData[(unsigned __int64)v30 >> 1] |= v29 << (4 - 4 * (v30 & 1));
            v28 = v31 + 1;
          }
          while ( v28 < v32 );
        }
        v21 = RegSetValueExW(*v5, v4, 0, 3u, lpData, v24);
        ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>((void **)&lpData);
        goto LABEL_51;
      }
      ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>((void **)&lpData);
    }
    return 2147500037LL;
  }
  if ( v11 != 19 )
  {
    if ( v11 == 16392 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( String1[v12] );
      lpData = 0LL;
      try
      {
        v13 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v12 + 2, 2uLL);
        if ( v13 <= 0x100 )
        {
          v14 = v43;
          lpData = v43;
        }
        else
        {
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v13);
          v14 = lpData;
        }
      }
      catch ( ... )
      {
        v8 = 0;
        v14 = lpData;
        v36 = v37;
        v5 = (HKEY *)v38;
        v4 = v39;
      }
      if ( v14 )
      {
        for ( j = String1; *j; v14 += 2 )
        {
          v16 = CharNextW(j);
          if ( *j == 92 && *v16 == 48 )
          {
            *(_WORD *)v14 = 0;
            j = CharNextW(v16);
          }
          else
          {
            *(_WORD *)v14 = *j++;
          }
        }
        *(_WORD *)v14 = 0;
        *((_WORD *)v14 + 1) = 0;
        if ( !lpData )
        {
          ATL::AtlThrowImpl(-2147467259);
        }
        cbData = 0;
        v18 = lpData;
        do
        {
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( *(_WORD *)&v18[2 * v19] );
          v20 = (unsigned int)(v19 + 1);
          v18 += 2 * v20;
          cbData += 2 * v20;
        }
        while ( (_DWORD)v20 != 1 );
        v21 = RegSetValueExW(*v5, v4, 0, 7u, lpData, cbData);
      }
      else
      {
        v21 = 14;
      }
      ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>((void **)&lpData);
      goto LABEL_51;
    }
LABEL_54:
    Token = ATL::CRegParser::NextToken(v6, v41);
    if ( Token < 0 )
    {
      return (unsigned int)Token;
    }
    return v8;
  }
  pulOut = 0;
  v35 = 0LL;
  v22 = VarUI4FromStr(String1, 0, 0, &pulOut);
  if ( v22 < 0 )
  {
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v35);
    return (unsigned int)v22;
  }
  v21 = ATL::CRegKey::SetDWORDValue(v5, v4, pulOut);
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v35);
LABEL_51:
  if ( !v21 )
  {
    v6 = v36;
    goto LABEL_54;
  }
  return ATL::AtlHresultFromWin32(v21);
}
