/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180065740
 * Callers:
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x180229690 (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall JsonPushBackMbcs(int **this, __int64 a2, __int64 a3, __int64 a4, UINT CodePage)
{
  int *v8; // rsi
  unsigned int v9; // ecx
  __int64 v10; // r12
  __int64 v11; // r13
  size_t v12; // r8
  unsigned int v13; // edi
  int *v14; // r14
  char *v15; // rdx
  const CHAR *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  int *v19; // r10
  int v20; // eax
  DWORD LastError; // ecx
  int *v23; // rax
  int cbMultiByte; // [rsp+40h] [rbp-48h]
  __int128 lpMultiByteStr; // [rsp+50h] [rbp-38h] BYREF
  int cchWideChar; // [rsp+A8h] [rbp+20h]

  if ( *(_QWORD *)(a4 + 8) )
  {
    if ( *(_QWORD *)(a4 + 8) > 0x7FFFFFFFuLL )
    {
      return 534;
    }
    else
    {
      cbMultiByte = *(_DWORD *)(a4 + 8);
      *(_QWORD *)&lpMultiByteStr = *(_QWORD *)a4;
      cchWideChar = MultiByteToWideChar(CodePage, 0, (LPCCH)lpMultiByteStr, cbMultiByte, 0LL, 0);
      if ( cchWideChar )
      {
        if ( *(int ***)a2 != this )
          __int2c();
        JsonBuilder::EnsureRootExists(this);
        v8 = *this;
        if ( HIBYTE((*this)[*(unsigned int *)(a2 + 8) + 1]) < 0xFEu )
          __int2c();
        v9 = 2 * cchWideChar;
        if ( *(_QWORD *)(a3 + 8) > 0xFFFFFFuLL )
          std::_Xlength_error("JsonBuilder - cchName too large");
        if ( v9 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v10 = *((unsigned int *)this + 2);
        v11 = *(unsigned int *)(a3 + 8);
        v12 = 2 * v11;
        v13 = v10 + ((unsigned __int64)(2 * v11 + 15) >> 2) + (((unsigned __int64)v9 + 3) >> 2);
        if ( v13 <= (unsigned int)v10 )
          std::_Xlength_error("JsonBuilder - too much data");
        v14 = *this;
        if ( *((_DWORD *)this + 3) < v13 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo(this, v13);
          v12 = 2 * v11;
          v14 = *this;
        }
        *((_DWORD *)this + 2) = v13;
        v14[v10 + 1] &= 0xFF000000;
        v14[v10 + 1] |= v11 & 0xFFFFFF;
        v14[v10] = 0;
        HIBYTE(v14[v10 + 1]) = -11;
        v15 = *(char **)a3;
        if ( v8 != *this && v8 < (int *)v15 && v15 < (char *)&v8[v10] )
          v15 += (char *)*this - (char *)v8;
        memcpy_0(&v14[v10 + 3], v15, v12);
        v16 = (const CHAR *)lpMultiByteStr;
        v14[v10 + 2] = 2 * cchWideChar;
        v17 = *(unsigned int *)(a2 + 8);
        v18 = (unsigned int)(*this)[v17 + 2];
        (*this)[v17 + 2] = v10;
        v19 = *this;
        v19[v10] = (*this)[v18];
        v19[(unsigned int)v18] = v10;
        v20 = MultiByteToWideChar(
                CodePage,
                0,
                v16,
                cbMultiByte,
                (LPWSTR)&(*this)[v10 + ((2 * (unsigned __int64)((*this)[v10 + 1] & 0xFFFFFF) + 15) >> 2)],
                cchWideChar);
        if ( v20 == cchWideChar )
        {
          return 0;
        }
        else
        {
          if ( v20 )
            LastError = 13;
          else
            LastError = GetLastError();
          if ( !(_DWORD)v10 )
            __int2c();
          HIBYTE((*this)[v10 + 1]) = -3;
          v23 = &(*this)[v10];
          do
            v23 = &(*this)[*v23];
          while ( *((_BYTE *)v23 + 7) == 0xFD );
        }
      }
      else
      {
        return GetLastError();
      }
    }
  }
  else
  {
    JsonBuilder::AddValue((char **)this, &lpMultiByteStr, 0, a2, (char **)a3, 0xF5u, 0, 0LL);
    return 0;
  }
  return LastError;
}
