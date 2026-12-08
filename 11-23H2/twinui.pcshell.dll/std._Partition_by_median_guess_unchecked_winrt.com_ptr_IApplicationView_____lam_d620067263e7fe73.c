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
        char *a3)
{
  FILETIME *v6; // rbx
  FILETIME v7; // rcx
  FILETIME *v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  FILETIME *v11; // rsi
  FILETIME *v12; // r14
  bool v13; // zf
  FILETIME *v14; // r15
  FILETIME v15; // rcx
  FILETIME v16; // rcx
  FILETIME **result; // rax

  v6 = &a2[(a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
    a2,
    v6,
    (FILETIME *)a3 - 1);
  v8 = v6 + 1;
  if ( a2 < v6 )
  {
    v9 = (unsigned __int64)v6;
    do
    {
      v10 = (unsigned __int64)&v6[-1];
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, (_QWORD *)(v9 - 8), v6) )
      {
        break;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, &v6[-1]) )
      {
        break;
      }
      --v6;
      v9 = v10;
    }
    while ( (unsigned __int64)a2 < v10 );
  }
  while ( v8 < (FILETIME *)a3
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v8, v6)
       && !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v8) )
  {
    ++v8;
  }
  v11 = v8;
  v12 = v6;
  while ( 1 )
  {
    while ( v11 < (FILETIME *)a3 )
    {
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v11) )
      {
        goto LABEL_17;
      }
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v11, v6) )
      {
        break;
      }
      if ( v8 != v11 )
      {
        v7 = *v8;
        *v8 = *v11;
        *v11 = v7;
      }
      ++v8;
LABEL_17:
      ++v11;
    }
    v13 = v12 == a2;
    if ( v12 > a2 )
    {
      v14 = v12 - 1;
      do
      {
        if ( !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v14, v6) )
        {
          if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, v6, v14) )
          {
            break;
          }
          if ( --v6 != v14 )
          {
            v7 = *v6;
            *v6 = *v14;
            *v14 = v7;
          }
        }
        --v12;
        --v14;
      }
      while ( a2 < v12 );
      v13 = v12 == a2;
    }
    if ( v13 )
    {
      break;
    }
    --v12;
    if ( v11 != (FILETIME *)a3 )
    {
      v7 = *v11;
      *v11 = *v12;
      *v12 = v7;
      goto LABEL_17;
    }
    if ( v12 != --v6 )
    {
      v16 = *v12;
      *v12 = *v6;
      *v6 = v16;
    }
    v7 = *v6;
    *v6 = *--v8;
    *v8 = v7;
  }
  if ( v11 != (FILETIME *)a3 )
  {
    if ( v8 != v11 )
    {
      v15 = *v6;
      *v6 = *v8;
      *v8 = v15;
    }
    v7 = *v6;
    ++v8;
    *v6++ = *v11;
    *v11 = v7;
    goto LABEL_17;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
