/*
 * XREFs of ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803ADD14
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B046C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetPropertyPath(__int64 *a1, const WCHAR *a2, HSTRING *a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v6)(__int64, PVOID, _BYTE *); // rbx
  HSTRING_HEADER *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rbx
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  int v17; // eax
  HSTRING v18; // rax
  _BYTE v20[8]; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v23; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v24; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  v4 = *a1;
  v23 = a2;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v4 + 64LL);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v23, (unsigned int)a3);
  v8 = v6(v4, v7[1].Reserved.Reserved1, v20);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 656LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v8);
    return v8;
  }
  if ( !v20[0] )
  {
    v8 = -2147023728;
    v9 = 657LL;
    goto LABEL_3;
  }
  v10 = *a1;
  v22 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v23, v12);
  v14 = v11(v10, v13[1].Reserved.Reserved1, &v22);
  v8 = v14;
  if ( v14 >= 0 )
  {
    v15 = v22;
    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v17 = v16(v15, &string);
    v8 = v17;
    if ( v17 >= 0 )
    {
      v18 = string;
      string = 0LL;
      *a3 = v18;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x296,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
      WindowsDeleteString(string);
      string = 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x294,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return v8;
}
