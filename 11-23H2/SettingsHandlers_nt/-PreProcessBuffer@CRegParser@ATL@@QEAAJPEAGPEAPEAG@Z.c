/*
 * XREFs of ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x18001B3D0
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x18001C6C8 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$AtlMultiply@K@ATL@@YAJPEAKKK@Z @ 0x180010B70 (--$AtlMultiply@K@ATL@@YAJPEAKKK@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x180011C70 (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z @ 0x180013384 (-Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180013478 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x18001F9E4 (-StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z.c)
 *     ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z @ 0x18001FA30 (-StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::PreProcessBuffer(
        ATL::CRegParser *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  signed int v8; // eax
  _WORD *v9; // rax
  const unsigned __int16 *v11; // rdx
  LPWSTR v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // eax
  const unsigned __int16 *v17; // rax
  __int64 v18; // r8
  int v19; // ebx
  const WCHAR *i; // rax
  unsigned __int16 *v21; // rcx
  SIZE_T cb; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v23[2]; // [rsp+28h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-29h]
  unsigned __int16 v25[32]; // [rsp+40h] [rbp-19h] BYREF

  v6 = 0;
  if ( !a2 || !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = 2 * v7;
  if ( v8 < 100 )
    v8 = 1000;
  v23[0] = 0;
  v23[1] = v8;
  LODWORD(cb) = 0;
  if ( (int)ATL::AtlMultiply<unsigned long>(&cb, v8, 2u) >= 0 )
  {
    v9 = CoTaskMemAlloc((unsigned int)cb);
    pv = v9;
    if ( v9 )
      *v9 = 0;
  }
  else
  {
    v9 = 0LL;
    pv = 0LL;
  }
  if ( !v9 )
  {
    CoTaskMemFree(0LL);
    return 2147942414LL;
  }
  for ( *(_QWORD *)this = a2; ; *(_QWORD *)this = CharNextW(*(LPCWSTR *)this) )
  {
    v11 = *(const unsigned __int16 **)this;
    if ( !**(_WORD **)this )
      break;
    if ( *v11 != 37 )
      goto LABEL_18;
    v12 = CharNextW(*(LPCWSTR *)this);
    *(_QWORD *)this = v12;
    if ( *v12 == 37 )
    {
      v11 = (const unsigned __int16 *)v12;
LABEL_18:
      if ( !(unsigned int)ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)v23, v11, 1) )
        goto LABEL_32;
      continue;
    }
    v13 = ATL::CRegParser::StrChrW(v12, 0x25u);
    v14 = v13;
    if ( !v13 )
      goto LABEL_31;
    v15 = ((__int64)v13 - *(_QWORD *)this) >> 1;
    if ( v15 > 31 )
    {
      v6 = -2147467259;
      goto LABEL_34;
    }
    v16 = _o_wcsncpy_s(v25, 32LL, *(_QWORD *)this, (int)v15);
    ATL::AtlCrtErrorCheck(v16);
    v17 = ATL::CRegObject::StrFromMap(*((ATL::CRegObject **)this + 1), v25);
    if ( !v17 )
    {
LABEL_31:
      v6 = -2147352567;
      goto LABEL_34;
    }
    cb = 0LL;
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)v23, v17, v18);
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&cb);
    if ( !v19 )
    {
LABEL_32:
      v6 = -2147024882;
      goto LABEL_34;
    }
    for ( i = *(const WCHAR **)this; i != (const WCHAR *)v14; *(_QWORD *)this = i )
      i = CharNextW(i);
  }
  v21 = (unsigned __int16 *)pv;
  pv = 0LL;
  *a3 = v21;
LABEL_34:
  CoTaskMemFree(pv);
  return v6;
}
