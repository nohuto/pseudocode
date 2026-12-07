/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(__int64 *a1, const WCHAR *a2, HSTRING *a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PVOID, _QWORD); // rbx
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  int v14; // eax
  HSTRING v15; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v20; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v21; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v4 = *a1;
  v19 = 0LL;
  v20 = a2;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v20);
  v7 = v5(v4, v6[1].Reserved.Reserved1, &v19);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
    v18 = 0LL;
    v10 = **v19;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v11 = v10(v9, &GUID_c766afef_ffdc_40be_8294_2297ae97f9c4, &v18);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v12 = v18;
      v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 48LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v14 = v13(v12, &string);
      v8 = v14;
      if ( v14 >= 0 )
      {
        v15 = string;
        string = 0LL;
        *a3 = v15;
        WindowsDeleteString(0LL);
        string = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        v8 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        633LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        631LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      629LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return v8;
}
