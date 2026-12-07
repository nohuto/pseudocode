/*
 * XREFs of ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(
        __int64 *a1,
        __int64 a2,
        HSTRING *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, PVOID, _BYTE *); // rbx
  HSTRING_HEADER *v7; // rax
  int ImagePathProperty; // ebx
  __int64 v9; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v13; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = L"tile";
  *a3 = 0LL;
  v5 = *a1;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)*a1 + 64LL);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v12);
  ImagePathProperty = v6(v5, v7[1].Reserved.Reserved1, v11);
  if ( ImagePathProperty < 0 )
  {
    v9 = 644LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)ImagePathProperty);
    return (unsigned int)ImagePathProperty;
  }
  if ( v11[0] )
  {
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty(a1, L"tile", a3);
    if ( ImagePathProperty < 0 )
    {
      v9 = 647LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
