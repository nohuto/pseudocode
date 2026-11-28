/*
 * XREFs of ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180092440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180089BE8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchMessage::get_Description(
        SystemSettings::DataModel::CSModeSwitchMessage *this,
        HSTRING *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ebx
  const WCHAR *v8; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  const WCHAR *v15; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v16[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v17[66]; // [rsp+270h] [rbp+170h] BYREF

  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_16:
    v6 = v3;
    goto LABEL_17;
  }
  v4 = *(_QWORD *)this;
  v16[0] = 0;
  LOWORD(v17[0]) = 0;
  v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSModeSwitchMessage *, _BYTE *))(v4 + 80))(this, v10);
  v3 = v5;
  if ( v5 < 0 )
    goto LABEL_4;
  if ( !v10[0] )
  {
    v3 = 1;
    goto LABEL_18;
  }
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 508);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, v17, 260LL)
    || !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v7, v16, 260, 2) )
  {
    v6 = -2147024883;
    v3 = -2147024883;
    goto LABEL_17;
  }
  if ( pv )
    CoTaskMemFree(pv);
  v13 = -1LL;
  v14 = -1LL;
  v5 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
         (SystemSettings::DataModel *)L"SystemSettings_PCSystem_ProfessionalSModeUnlockMessageDescription",
         (unsigned __int16 **)&pv,
         v17,
         v16);
  v3 = v5;
  if ( v5 < 0 )
  {
LABEL_4:
    v6 = v5;
LABEL_17:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_18;
  }
  v8 = &pszDefault;
  string = 0LL;
  if ( pv )
    v8 = (const WCHAR *)pv;
  v15 = v8;
  v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v15);
  *a2 = string;
  string = 0LL;
  WindowsDeleteString(0LL);
  if ( v3 < 0 )
    goto LABEL_16;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v3;
}
