/*
 * XREFs of ?Replace@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEBG0@Z
 * Callers:
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SafeStringLen@?$ChTraitsCRT@G@ATL@@SAHPEBG@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_s
 *     memmove_0
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Replace(
        const void **a1,
        const wchar_t *a2,
        _WORD *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  const wchar_t *v7; // rbx
  int v8; // ebp
  unsigned __int64 v9; // r15
  wchar_t *i; // rax
  __int64 v11; // rax
  __int64 v13; // r15
  signed int v14; // edx
  _BYTE *v15; // r13
  const wchar_t *v16; // rbx
  wchar_t *v17; // rcx
  __int64 v18; // r9
  rsize_t v19; // r10
  wchar_t *v20; // rdx
  size_t v21; // r8
  errno_t v22; // eax
  wchar_t *v23; // rax
  wchar_t *Destination; // [rsp+20h] [rbp-58h]
  unsigned __int64 v25; // [rsp+38h] [rbp-40h]
  int v26; // [rsp+88h] [rbp+10h]
  int v28; // [rsp+98h] [rbp+20h]

  if ( !a2 )
  {
    return 0LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a2[v5] );
  if ( !(_DWORD)v5 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a3[v6] );
  }
  else
  {
    LODWORD(v6) = 0;
  }
  v7 = (const wchar_t *)*a1;
  v8 = 0;
  v9 = (unsigned __int64)*a1 + 2 * *((int *)*a1 - 4);
  if ( (unsigned __int64)*a1 < v9 )
  {
    do
    {
      for ( i = wcsstr(v7, a2); i; i = wcsstr(v7, a2) )
      {
        v7 = &i[(int)v5];
        ++v8;
      }
      if ( v7 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v7[v11] );
      }
      else
      {
        LODWORD(v11) = 0;
      }
      v7 += (int)v11 + 1;
    }
    while ( (unsigned __int64)v7 < v9 );
    if ( v8 > 0 )
    {
      v13 = *((int *)*a1 - 4);
      v28 = v13 + v8 * (v6 - v5);
      v14 = v28;
      if ( v28 <= (int)v13 )
      {
        v14 = *((_DWORD *)*a1 - 4);
      }
      if ( ((*((_DWORD *)*a1 - 3) - v14) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
      {
        ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v14);
      }
      v15 = *a1;
      v16 = (const wchar_t *)*a1;
      v25 = (unsigned __int64)*a1 + 2 * v13;
      if ( (unsigned __int64)*a1 < v25 )
      {
        do
        {
          Destination = wcsstr(v16, a2);
          v17 = Destination;
          if ( Destination )
          {
            v18 = (int)v5;
            v19 = (int)v6;
            do
            {
              v16 = &v17[v19];
              v26 = v13 - (((char *)v17 - v15) >> 1) - v5;
              v20 = &v17[v18];
              v21 = 2LL * v26;
              if ( v21 )
              {
                if ( !v16 || !v20 )
                {
                  *(_DWORD *)_o__errno(v17, v20, v21) = 22;
                  invalid_parameter_noinfo();
LABEL_41:
                  ATL::AtlThrowImpl(-2147024809);
                }
                memmove_0(&v17[v19], v20, v21);
                v17 = Destination;
                v19 = (int)v6;
              }
              v22 = memcpy_s(v17, v19 * 2, a3, v19 * 2);
              if ( v22 )
              {
                if ( v22 == 12 )
                {
                  ATL::AtlThrowImpl(-2147024882);
                }
                if ( v22 == 22 || v22 == 34 )
                {
                  goto LABEL_41;
                }
                if ( v22 != 80 )
                {
                  ATL::AtlThrowImpl(-2147467259);
                }
              }
              Destination[(int)v6 + v26] = 0;
              LODWORD(v13) = v6 - v5 + v13;
              v23 = wcsstr(v16, a2);
              v19 = (int)v6;
              v17 = v23;
              v18 = (int)v5;
              Destination = v23;
            }
            while ( v23 );
          }
          v16 += (int)(ATL::ChTraitsCRT<unsigned short>::SafeStringLen((__int64)v16) + 1);
        }
        while ( (unsigned __int64)v16 < v25 );
      }
      ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v28);
    }
  }
  return (unsigned int)v8;
}
