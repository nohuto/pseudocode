/*
 * XREFs of ?GetValueString@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18008D1A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        HSTRING *a2)
{
  int v3; // ebx
  HRESULT v4; // eax
  HSTRING v5; // rcx
  HSTRING string; // [rsp+20h] [rbp-238h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-230h] BYREF
  _BYTE v9[528]; // [rsp+30h] [rbp-228h] BYREF

  v3 = 0;
  if ( (unsigned int)BrandingLoadString(L"Basebrd", 12LL, v9, 260LL) )
  {
    string = 0LL;
    v8 = (const WCHAR *)v9;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v8);
    v5 = string;
    v3 = v4;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
    if ( v3 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v3);
  return (unsigned int)v3;
}
