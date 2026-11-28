/*
 * XREFs of ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x180010250
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013670 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800225E0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 * Callees:
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x18002171C (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 */

bool __fastcall IsWizardOnlyAccount(const unsigned __int16 *a1)
{
  bool v2; // zf
  bool v3; // zf
  bool result; // al
  DWORD pdwType; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  pcbData = 4;
  pdwType = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
         L"LaunchUserOOBE",
         0x10000012u,
         &pdwType,
         &pvData,
         &pcbData) )
  {
    goto LABEL_9;
  }
  if ( pdwType != 4 )
  {
    if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
      goto LABEL_9;
    v2 = (_WORD)pvData == 49;
LABEL_8:
    if ( v2 )
      return 1;
    goto LABEL_9;
  }
  v2 = pvData == 1;
  if ( pvData <= 1 )
    goto LABEL_8;
LABEL_9:
  pdwType = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
         L"LaunchCflScenario",
         0x10000012u,
         &pdwType,
         &pvData,
         &pcbData) )
  {
    goto LABEL_17;
  }
  if ( pdwType == 4 )
  {
    v3 = pvData == 1;
    if ( pvData > 1 )
      goto LABEL_17;
  }
  else
  {
    if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
    {
LABEL_17:
      result = IsCamCxhOnlyUser(a1);
      if ( !result )
        return result;
      return 1;
    }
    v3 = (_WORD)pvData == 49;
  }
  if ( !v3 )
    goto LABEL_17;
  return 1;
}
