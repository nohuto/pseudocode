/*
 * XREFs of ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800900B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180089BE8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        HSTRING *a2)
{
  HRESULT v4; // ebx
  unsigned int v5; // ebx
  wchar_t *v6; // rbx
  int v7; // eax
  int v8; // ecx
  const WCHAR *v9; // rax
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  const WCHAR *v15; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v16[66]; // [rsp+60h] [rbp-A0h] BYREF

  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !a2 )
  {
    v4 = -2147024809;
    goto LABEL_12;
  }
  LOWORD(v16[0]) = 0;
  v5 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 507);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v5, v16, 260, 0) )
  {
    v4 = -2147024883;
    goto LABEL_12;
  }
  v6 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription_Rejuv";
  if ( !*((_BYTE *)this + 240) )
    v6 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription";
  v13 = -1LL;
  v14 = -1LL;
  v7 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
         (SystemSettings::DataModel *)v6,
         (unsigned __int16 **)&pv,
         v16);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = v7;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_14;
  }
  v9 = &pszDefault;
  string = 0LL;
  if ( pv )
    v9 = (const WCHAR *)pv;
  v15 = v9;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v15);
  *a2 = string;
  string = 0LL;
  WindowsDeleteString(0LL);
  if ( v4 < 0 )
  {
LABEL_12:
    v8 = v4;
    goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
