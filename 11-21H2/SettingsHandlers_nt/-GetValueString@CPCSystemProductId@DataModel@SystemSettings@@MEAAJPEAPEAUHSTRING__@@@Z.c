/*
 * XREFs of ?GetValueString@CPCSystemProductId@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18008CA60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::GetValueString(
        SystemSettings::DataModel::CPCSystemProductId *this,
        HSTRING *a2)
{
  signed int LastError; // eax
  int String; // ebx
  LSTATUS ValueW; // eax
  __int64 v6; // rdx
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-230h] BYREF
  WCHAR sourceString[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( RegOpenKeyW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", &phkResult) )
  {
    LastError = GetLastError();
    String = LastError;
    if ( LastError > 0 )
      String = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    memset_0(sourceString, 0, 0x208uLL);
    pcbData = 520;
    ValueW = RegGetValueW(phkResult, 0LL, L"ProductId", 2u, 0LL, sourceString, &pcbData);
    String = ValueW;
    if ( ValueW )
    {
      if ( ValueW > 0 )
        String = (unsigned __int16)ValueW | 0x80070000;
      if ( String < 0 )
        goto LABEL_12;
    }
    v6 = -1LL;
    do
      ++v6;
    while ( sourceString[v6] );
    String = WindowsCreateString(sourceString, v6, a2);
  }
  if ( String < 0 )
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(String);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)String);
  return (unsigned int)String;
}
