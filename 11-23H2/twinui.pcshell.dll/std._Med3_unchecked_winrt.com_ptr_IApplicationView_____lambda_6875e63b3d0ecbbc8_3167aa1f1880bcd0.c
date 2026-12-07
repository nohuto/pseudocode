/*
 * XREFs of std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Guess_median_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     _lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()
 */

char __fastcall std::_Med3_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        FILETIME *a1,
        FILETIME *a2,
        FILETIME *a3)
{
  FILETIME v6; // rcx
  FILETIME v7; // r9
  FILETIME v8; // rax
  FILETIME v9; // rcx
  FILETIME v10; // rcx

  if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()((FILETIME)a1, a2, a1) )
  {
    v7 = *a2;
    *a2 = *a1;
    *a1 = v7;
  }
  LOBYTE(v8.dwLowDateTime) = lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v6, a3, a2);
  if ( LOBYTE(v8.dwLowDateTime) )
  {
    v9 = *a3;
    *a3 = *a2;
    *a2 = v9;
    LOBYTE(v8.dwLowDateTime) = lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v9, a2, a1);
    if ( LOBYTE(v8.dwLowDateTime) )
    {
      v8 = *a1;
      v10 = *a2;
      *a2 = *a1;
      *a1 = v10;
    }
  }
  return v8.dwLowDateTime;
}
