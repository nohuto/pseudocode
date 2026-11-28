/*
 * XREFs of ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x1800186A8
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180019FCC (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z @ 0x180016314 (-Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18001D9D4 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::PreProcessBuffer(LPCWSTR *this, WCHAR *a2, unsigned __int16 **a3)
{
  LPWSTR v3; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  unsigned __int64 v8; // rcx
  _WORD *v9; // rcx
  _WORD *v10; // rax
  WCHAR v12; // cx
  WCHAR v13; // ax
  __int64 v14; // rax
  int v15; // eax
  LPCWSTR v16; // r15
  int v17; // r12d
  __int64 v18; // r14
  unsigned int v19; // edx
  const unsigned __int16 *v20; // r14
  __int64 v21; // r8
  LPWSTR v22; // rax
  __int64 v23; // [rsp+20h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-41h]
  unsigned __int16 **v25; // [rsp+30h] [rbp-39h]
  __int64 v26; // [rsp+38h] [rbp-31h]
  WCHAR String2[32]; // [rsp+40h] [rbp-29h] BYREF

  v25 = a3;
  v3 = a2;
  v5 = 0;
  if ( !a2 || !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = 2 * v6;
  if ( v7 < 100 )
    v7 = 1000;
  LODWORD(v23) = 0;
  HIDWORD(v23) = v7;
  v8 = 2LL * (unsigned int)v7;
  if ( v8 <= 0xFFFFFFFF )
  {
    v10 = CoTaskMemAlloc((unsigned int)v8);
    v9 = v10;
    pv = v10;
    if ( v10 )
      *v10 = 0;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    pv = 0LL;
  }
  if ( v9 )
  {
    *this = v3;
    v12 = *v3;
    if ( *v3 )
    {
      while ( 1 )
      {
        if ( v12 == 37 )
        {
          v3 = CharNextW(v3);
          *this = v3;
          v13 = *v3;
          if ( *v3 != 37 )
            break;
        }
        if ( !(unsigned int)ATL::CRegParser::CParseBuffer::Append(
                              (ATL::CRegParser::CParseBuffer *)&v23,
                              (const unsigned __int16 *)v3,
                              1) )
        {
LABEL_49:
          v5 = -2147024882;
          goto LABEL_46;
        }
LABEL_43:
        v3 = CharNextW(*this);
        *this = v3;
        v12 = *v3;
        if ( !*v3 )
        {
          v10 = pv;
          goto LABEL_45;
        }
      }
      if ( v3 )
      {
        while ( v13 )
        {
          if ( v13 == 37 )
          {
            if ( !v3 )
              break;
            v14 = v3 - *this;
            if ( v14 > 31 )
            {
              v5 = -2147467259;
              goto LABEL_46;
            }
            v15 = _o_wcsncpy_s(String2, 32LL, *this, (int)v14, v23);
            if ( v15 )
            {
              if ( v15 == 12 )
                ATL::AtlThrowImpl(-2147024882);
              if ( v15 == 22 || v15 == 34 )
                ATL::AtlThrowImpl(-2147024809);
              if ( v15 != 80 )
                ATL::AtlThrowImpl(-2147467259);
            }
            v16 = this[1];
            EnterCriticalSection((LPCRITICAL_SECTION)(v16 + 16));
            v17 = 0;
            v18 = 0LL;
            if ( *((int *)v16 + 6) <= 0 )
              goto LABEL_30;
            while ( lstrcmpiW(*(LPCWSTR *)(*((_QWORD *)v16 + 1) + 8 * v18), String2) )
            {
              ++v17;
              ++v18;
              if ( v17 >= *((_DWORD *)v16 + 6) )
                goto LABEL_30;
            }
            if ( v18 == -1 )
            {
LABEL_30:
              v20 = 0LL;
            }
            else
            {
              if ( v18 < 0 || v17 >= *((_DWORD *)v16 + 6) )
              {
                ATL::_AtlRaiseException(0xC000008C, v19);
                __debugbreak();
              }
              v20 = *(const unsigned __int16 **)(*((_QWORD *)v16 + 2) + 8 * v18);
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 16));
            if ( !v20 )
              break;
            v26 = 0LL;
            v21 = -1LL;
            do
              ++v21;
            while ( v20[v21] );
            if ( !(unsigned int)ATL::CRegParser::CParseBuffer::Append((ATL::CRegParser::CParseBuffer *)&v23, v20, v21) )
              goto LABEL_49;
            if ( *this != v3 )
            {
              do
              {
                v22 = CharNextW(*this);
                *this = v22;
              }
              while ( v22 != v3 );
            }
            goto LABEL_43;
          }
          v3 = CharNextW(v3);
          v13 = *v3;
        }
      }
      v5 = -2147352567;
    }
    else
    {
LABEL_45:
      pv = 0LL;
      *v25 = v10;
    }
LABEL_46:
    CoTaskMemFree(pv);
    return v5;
  }
  else
  {
    CoTaskMemFree(0LL);
    return 2147942414LL;
  }
}
