/*
 * XREFs of ?get_Id@LockScreenStatusApp@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180117550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::get_Id(const IID *this, HSTRING *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  LPOLESTR v5; // rcx
  const WCHAR *v7; // rax
  HSTRING v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  LPOLESTR lpsz; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF
  const WCHAR *v12; // [rsp+58h] [rbp+38h] BYREF

  lpsz = 0LL;
  v3 = StringFromCLSID(this + 16, &lpsz);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v3);
    v5 = lpsz;
    if ( !lpsz )
      return v4;
LABEL_3:
    CoTaskMemFree(v5);
    return v4;
  }
  v7 = &pszDefault;
  if ( lpsz )
    v7 = lpsz;
  v12 = v7;
  string = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v12);
  v8 = string;
  string = 0LL;
  *a2 = v8;
  WindowsDeleteString(0LL);
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v4);
    v5 = lpsz;
    if ( !lpsz )
      return v4;
    goto LABEL_3;
  }
  if ( lpsz )
    CoTaskMemFree(lpsz);
  return 0LL;
}
