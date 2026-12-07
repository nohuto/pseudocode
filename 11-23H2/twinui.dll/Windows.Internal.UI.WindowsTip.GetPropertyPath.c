/*
 * XREFs of ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  int v16; // eax
  HSTRING v17; // rax
  _BYTE v19[8]; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v22; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v23; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  v4 = *a1;
  v22 = a2;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v4 + 64LL);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v22);
  v8 = v6(v4, v7[1].Reserved.Reserved1, v19);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 656LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v8);
    return v8;
  }
  if ( !v19[0] )
  {
    v8 = -2147023728;
    v9 = 657LL;
    goto LABEL_3;
  }
  v10 = *a1;
  v21 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v22);
  v13 = v11(v10, v12[1].Reserved.Reserved1, &v21);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v14 = v21;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v16 = v15(v14, &string);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v17 = string;
      string = 0LL;
      *a3 = v17;
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        662LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v16);
      WindowsDeleteString(string);
      string = 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      660LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return v8;
}
