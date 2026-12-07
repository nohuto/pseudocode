/*
 * XREFs of std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     _lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()
 *     std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

FILETIME **__fastcall std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        FILETIME **a1,
        FILETIME *a2,
        char *a3,
        __int64 a4)
{
  FILETIME *v7; // rbx
  FILETIME v8; // rcx
  FILETIME *v9; // rdi
  FILETIME *v10; // rdx
  FILETIME *v11; // rsi
  FILETIME *v12; // rsi
  FILETIME *v13; // r14
  bool v14; // zf
  FILETIME *v15; // r15
  FILETIME v16; // rcx
  FILETIME v17; // rcx
  FILETIME **result; // rax

  v7 = &a2[(a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    a2,
    v7,
    (FILETIME *)a3 - 1,
    a4);
  v9 = v7 + 1;
  if ( a2 < v7 )
  {
    v10 = v7;
    do
    {
      v11 = v7 - 1;
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, &v10[-1], v7) )
      {
        break;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, &v7[-1]) )
      {
        break;
      }
      --v7;
      v10 = v11;
    }
    while ( a2 < v11 );
  }
  while ( v9 < (FILETIME *)a3
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v9, v7)
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v9) )
  {
    ++v9;
  }
  v12 = v9;
  v13 = v7;
  while ( 1 )
  {
    while ( v12 < (FILETIME *)a3 )
    {
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v12) )
      {
        goto LABEL_17;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v12, v7) )
      {
        break;
      }
      if ( v9 != v12 )
      {
        v8 = *v9;
        *v9 = *v12;
        *v12 = v8;
      }
      ++v9;
LABEL_17:
      ++v12;
    }
    v14 = v13 == a2;
    if ( v13 > a2 )
    {
      v15 = v13 - 1;
      do
      {
        if ( !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v15, v7) )
        {
          if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v8, v7, v15) )
          {
            break;
          }
          if ( --v7 != v15 )
          {
            v8 = *v7;
            *v7 = *v15;
            *v15 = v8;
          }
        }
        --v13;
        --v15;
      }
      while ( a2 < v13 );
      v14 = v13 == a2;
    }
    if ( v14 )
    {
      break;
    }
    --v13;
    if ( v12 != (FILETIME *)a3 )
    {
      v8 = *v12;
      *v12 = *v13;
      *v13 = v8;
      goto LABEL_17;
    }
    if ( v13 != --v7 )
    {
      v17 = *v13;
      *v13 = *v7;
      *v7 = v17;
    }
    v8 = *v7;
    *v7 = *--v9;
    *v9 = v8;
  }
  if ( v12 != (FILETIME *)a3 )
  {
    if ( v9 != v12 )
    {
      v16 = *v7;
      *v7 = *v9;
      *v9 = v16;
    }
    v8 = *v7;
    ++v9;
    *v7++ = *v12;
    *v12 = v8;
    goto LABEL_17;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v9;
  return result;
}
