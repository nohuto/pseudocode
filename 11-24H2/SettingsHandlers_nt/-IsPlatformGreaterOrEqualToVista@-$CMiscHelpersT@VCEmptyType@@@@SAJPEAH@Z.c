/*
 * XREFs of ?IsPlatformGreaterOrEqualToVista@?$CMiscHelpersT@VCEmptyType@@@@SAJPEAH@Z @ 0x18028C88C
 * Callers:
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x18028C300 (-Init@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800E908C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::IsPlatformGreaterOrEqualToVista(int *a1)
{
  unsigned int v2; // ebx
  DWORD LastError; // eax
  int v4; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  v2 = 0;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId != 2 || (v4 = 1, VersionInformation.dwMajorVersion < 6) )
      v4 = 0;
    *a1 = v4;
  }
  else
  {
    LastError = GetLastError();
    v2 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
