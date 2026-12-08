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
        FILETIME *a3)
{
  FILETIME *v3; // r15
  __int64 v4; // rax
  FILETIME *v5; // r12
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rsi
  FILETIME *v9; // rbp

  v3 = a3;
  v4 = a3 - a1;
  v5 = a2;
  if ( v4 > 40 )
  {
    v6 = (v4 + 1) >> 3;
    v7 = 16 * v6;
    v8 = 8 * v6;
    v9 = &a1[v6];
    std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      a1,
      v9,
      &a1[2 * v6]);
    std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      &v5[v8 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      &v5[(unsigned __int64)v8 / 8]);
    std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
      &v3[v7 / 0xFFFFFFFFFFFFFFF8uLL],
      &v3[v8 / 0xFFFFFFFFFFFFFFF8uLL],
      v3);
    a3 = &v3[v8 / 0xFFFFFFFFFFFFFFF8uLL];
    a2 = v5;
    a1 = v9;
  }
  return std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(a1, a2, a3);
}
