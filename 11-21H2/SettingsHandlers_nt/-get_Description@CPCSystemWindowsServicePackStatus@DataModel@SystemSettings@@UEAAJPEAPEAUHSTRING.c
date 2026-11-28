/*
 * XREFs of ?get_Description@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800902B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::get_Description(
        SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  HSTRING v4; // rcx
  unsigned __int32 v5; // ebx
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF
  const WCHAR *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v8 = &pszDefault;
  v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v7, &v8);
  v4 = v7;
  v5 = v3;
  v7 = 0LL;
  *a2 = v4;
  WindowsDeleteString(0LL);
  return v5;
}
