/*
 * XREFs of std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

char __fastcall std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        FILETIME *a1,
        FILETIME *a2,
        FILETIME *a3,
        __int64 a4)
{
  char v4; // bl
  FILETIME *v5; // r15
  __int64 v6; // rax
  FILETIME *v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  FILETIME *v11; // rbp
  __int64 v12; // r9
  __int64 v13; // r9

  v4 = a4;
  v5 = a3;
  v6 = a3 - a1;
  v7 = a2;
  if ( v6 > 40 )
  {
    v8 = (v6 + 1) >> 3;
    v9 = 16 * v8;
    v10 = 8 * v8;
    v11 = &a1[v8];
    std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      a1,
      v11,
      &a1[2 * v8],
      a4);
    LOBYTE(v12) = v4;
    std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      &v7[v10 / 0xFFFFFFFFFFFFFFF8uLL],
      v7,
      &v7[(unsigned __int64)v10 / 8],
      v12);
    LOBYTE(v13) = v4;
    std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      &v5[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      &v5[v10 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      v13);
    LOBYTE(a4) = v4;
    a3 = &v5[v10 / 0xFFFFFFFFFFFFFFF8uLL];
    a2 = v7;
    a1 = v11;
  }
  return std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
           a1,
           a2,
           a3,
           a4);
}
