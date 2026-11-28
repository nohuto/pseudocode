/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B0BA0
 * Callers:
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B10A0 (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B3C64 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(__int64 *a1, const WCHAR *a2, HSTRING *a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PVOID, _QWORD); // rbx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  int v15; // eax
  HSTRING v16; // rcx
  HSTRING v17; // rax
  HSTRING v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v22; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v23; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v4 = *a1;
  v21 = 0LL;
  v22 = a2;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v22, v6);
  v8 = v5(v4, v7[1].Reserved.Reserved1, &v21);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    v20 = 0LL;
    v11 = **v21;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    v12 = v11(v10, &GUID_c766afef_ffdc_40be_8294_2297ae97f9c4, &v20);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v13 = v20;
      v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 48LL);
      WindowsDeleteString(0LL);
      v19 = 0LL;
      v15 = v14(v13, &v19);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v17 = v19;
        v16 = 0LL;
        v19 = 0LL;
        v9 = 0;
        *a3 = v17;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x279,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v15);
        v16 = v19;
      }
      WindowsDeleteString(v16);
      v19 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x277,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x275,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return v9;
}
