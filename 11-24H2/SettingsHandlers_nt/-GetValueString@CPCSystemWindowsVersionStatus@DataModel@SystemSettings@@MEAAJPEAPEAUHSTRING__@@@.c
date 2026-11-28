/*
 * XREFs of ?GetValueString@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EEA70
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800F1230 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  HSTRING *v4; // r8
  int String; // eax
  _BYTE v7[528]; // [rsp+20h] [rbp-228h] BYREF

  v3 = 0;
  if ( (unsigned int)BrandingLoadString(L"Basebrd", 12LL, v7, 260LL) )
  {
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)v7,
               (const unsigned __int16 *)a2,
               v4);
    v3 = String;
    if ( String < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(String);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
