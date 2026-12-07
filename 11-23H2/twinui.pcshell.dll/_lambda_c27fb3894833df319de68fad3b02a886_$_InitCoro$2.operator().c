/*
 * XREFs of _lambda_c27fb3894833df319de68fad3b02a886_$_InitCoro$2::operator()
 * Callers:
 *     _lambda_c27fb3894833df319de68fad3b02a886_::operator()
 * Callees:
 *     _lambda_c27fb3894833df319de68fad3b02a886_$_ResumeCoro$1::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c27fb3894833df319de68fad3b02a886___InitCoro_2::operator()(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        int *a4)
{
  *(_QWORD *)(a2 + 306) = a4;
  *(_QWORD *)a2 = lambda_c27fb3894833df319de68fad3b02a886___ResumeCoro_1::operator();
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 305) = 0;
  lambda_c27fb3894833df319de68fad3b02a886___ResumeCoro_1::operator()((char *)a2, a2, (__int64)a3, a4);
}
