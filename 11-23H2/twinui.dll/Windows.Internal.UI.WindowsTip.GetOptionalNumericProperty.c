/*
 * XREFs of ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGHPEAH@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, PVOID, _BYTE *); // rbx
  HSTRING_HEADER *v8; // rax
  int NumericProperty; // ebx
  __int64 v10; // rdx
  _BYTE v12[8]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v14; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = L"findAnchorRetry";
  *a4 = 0;
  v6 = *a1;
  v7 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)*a1 + 64LL);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, &v13);
  NumericProperty = v7(v6, v8[1].Reserved.Reserved1, v12);
  if ( NumericProperty < 0 )
  {
    v10 = 684LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NumericProperty);
    return (unsigned int)NumericProperty;
  }
  if ( v12[0] )
  {
    NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(a1, L"findAnchorRetry", a4);
    if ( NumericProperty < 0 )
    {
      v10 = 687LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
