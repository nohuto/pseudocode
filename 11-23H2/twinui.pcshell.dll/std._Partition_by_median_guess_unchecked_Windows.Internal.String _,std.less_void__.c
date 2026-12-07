/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@00U?$less@X@0@@Z
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

HSTRING **__fastcall std::_Partition_by_median_guess_unchecked<Windows::Internal::String *,std::less<void>>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  HSTRING *v5; // rdi
  HSTRING *v6; // rsi
  HSTRING *v7; // rcx
  HSTRING *v8; // rbx
  HSTRING *v9; // r14
  HSTRING *v10; // r15
  HSTRING v11; // rbx
  bool v12; // zf
  HSTRING *v13; // rbp
  HSTRING v14; // rbx
  HSTRING v15; // rbx
  HSTRING v16; // rbx
  HSTRING v17; // rbx
  HSTRING v18; // rbx
  HSTRING v19; // rbx
  HSTRING **result; // rax

  v5 = &a2[((char *)a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked<Windows::Internal::String *,std::less<void>>(a2, v5, a3 - 1);
  v6 = v5 + 1;
  if ( a2 < v5 )
  {
    v7 = v5;
    do
    {
      v8 = v5 - 1;
      if ( Windows::Internal::operator<(v7 - 1, v5) )
      {
        break;
      }
      if ( Windows::Internal::operator<(v5, v5 - 1) )
      {
        break;
      }
      --v5;
      v7 = v8;
    }
    while ( a2 < v8 );
  }
  while ( v6 < a3 && !Windows::Internal::operator<(v6, v5) && !Windows::Internal::operator<(v5, v6) )
  {
    ++v6;
  }
  v9 = v6;
  v10 = v5;
  while ( 1 )
  {
    while ( v9 < a3 )
    {
      if ( Windows::Internal::operator<(v5, v9) )
      {
        goto LABEL_17;
      }
      if ( Windows::Internal::operator<(v9, v5) )
      {
        break;
      }
      if ( v6 != v9 )
      {
        v11 = *v6;
        *v6 = 0LL;
        Windows::Internal::String::Release(v6);
        *v6 = *v9;
        *v9 = 0LL;
        Windows::Internal::String::Release(v9);
        *v9 = v11;
      }
      ++v6;
LABEL_17:
      ++v9;
    }
    v12 = v10 == a2;
    if ( v10 > a2 )
    {
      v13 = v10 - 1;
      do
      {
        if ( !Windows::Internal::operator<(v13, v5) )
        {
          if ( Windows::Internal::operator<(v5, v13) )
          {
            break;
          }
          if ( --v5 != v13 )
          {
            v14 = *v5;
            *v5 = 0LL;
            Windows::Internal::String::Release(v5);
            *v5 = *v13;
            *v13 = 0LL;
            Windows::Internal::String::Release(v13);
            *v13 = v14;
          }
        }
        --v10;
        --v13;
      }
      while ( a2 < v10 );
      v12 = v10 == a2;
    }
    if ( v12 )
    {
      break;
    }
    --v10;
    if ( v9 != a3 )
    {
      v19 = *v9;
      *v9 = 0LL;
      Windows::Internal::String::Release(v9);
      *v9 = *v10;
      *v10 = 0LL;
      Windows::Internal::String::Release(v10);
      *v10 = v19;
      goto LABEL_17;
    }
    if ( v10 != --v5 )
    {
      v17 = *v10;
      *v10 = 0LL;
      Windows::Internal::String::Release(v10);
      *v10 = *v5;
      *v5 = 0LL;
      Windows::Internal::String::Release(v5);
      *v5 = v17;
    }
    v18 = *v5;
    *v5 = 0LL;
    --v6;
    Windows::Internal::String::Release(v5);
    *v5 = *v6;
    *v6 = 0LL;
    Windows::Internal::String::Release(v6);
    *v6 = v18;
  }
  if ( v9 != a3 )
  {
    if ( v6 != v9 )
    {
      v15 = *v5;
      *v5 = 0LL;
      Windows::Internal::String::Release(v5);
      *v5 = *v6;
      *v6 = 0LL;
      Windows::Internal::String::Release(v6);
      *v6 = v15;
    }
    v16 = *v5;
    *v5 = 0LL;
    ++v6;
    Windows::Internal::String::Release(v5);
    *v5 = *v9;
    *v9 = 0LL;
    Windows::Internal::String::Release(v9);
    ++v5;
    *v9 = v16;
    goto LABEL_17;
  }
  result = a1;
  a1[1] = v6;
  *a1 = v5;
  return result;
}
