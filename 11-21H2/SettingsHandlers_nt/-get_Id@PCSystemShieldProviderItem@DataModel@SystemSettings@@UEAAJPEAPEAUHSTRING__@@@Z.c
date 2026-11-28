/*
 * XREFs of ?get_Id@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A3130
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::get_Id(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rax
  HRESULT v4; // eax
  HSTRING v5; // rcx
  unsigned __int32 v6; // ebx
  HSTRING v8; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = &pszDefault;
  if ( *((_QWORD *)this + 27) )
    v2 = (const WCHAR *)*((_QWORD *)this + 27);
  v8 = 0LL;
  v9 = v2;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v8, &v9);
  v5 = v8;
  v6 = v4;
  v8 = 0LL;
  *a2 = v5;
  WindowsDeleteString(0LL);
  return v6;
}
