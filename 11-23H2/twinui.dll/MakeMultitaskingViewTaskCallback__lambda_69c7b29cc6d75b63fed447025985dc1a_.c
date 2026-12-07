/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___
 * Callers:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___::CMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a_(__int64 *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  void *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___::CMultitaskingViewTaskCallback__lambda_69c7b29cc6d75b63fed447025985dc1a___(
           (__int64)v5,
           a2);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 + 32;
  v8 = -v6;
  v11 = v7 & -(__int64)(v8 != 0);
  if ( v11 )
  {
    v11 = 0LL;
    *a1 = v7 & -(__int64)(v8 != 0);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"desktop\\internal\\Shell\\inc\\private\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
