/*
 * XREFs of ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803ADEC8
 * Callers:
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803ADC44 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@P.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B046C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetStringProperty(__int64 *a1, const WCHAR *a2, HSTRING *a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PVOID, __int64 *); // rbx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  int v12; // eax
  HSTRING v13; // rax
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0LL;
  v4 = *a1;
  v16 = 0LL;
  v17 = a2;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17, v6);
  v8 = v5(v4, v7[1].Reserved.Reserved1, &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v16;
    v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = v11(v10, &string);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v13 = string;
      string = 0LL;
      *a3 = v13;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25E,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
      WindowsDeleteString(string);
      string = 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25C,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return v9;
}
