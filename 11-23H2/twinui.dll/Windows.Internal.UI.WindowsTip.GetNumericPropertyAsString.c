/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(__int64 *a1, __int64 a2, HSTRING *a3)
{
  int NumericProperty; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v9[8]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(a1, L"rating", &v8);
  if ( NumericProperty >= 0 )
  {
    v10 = 0;
    *(_OWORD *)v9 = 0LL;
    NumericProperty = StringCchPrintfW(v9, 10LL, L"%d", v8);
    if ( NumericProperty >= 0 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( v9[v6] );
      if ( v6 > 0xFFFFFFFF )
      {
        NumericProperty = -2147024362;
      }
      else
      {
        NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, v9, v6);
        if ( NumericProperty >= 0 )
        {
          return 0LL;
        }
      }
      v5 = 708LL;
    }
    else
    {
      v5 = 707LL;
    }
  }
  else
  {
    v5 = 704LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NumericProperty);
  return (unsigned int)NumericProperty;
}
