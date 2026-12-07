/*
 * XREFs of _anonymous_namespace_::IsWizardUser
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char anonymous_namespace_::IsWizardUser()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  PSID *v2; // rdi
  unsigned int v3; // r9d
  const unsigned __int16 *v4; // rsi
  unsigned int v5; // r9d
  DWORD TokenInformationLength; // [rsp+60h] [rbp+28h] BYREF
  int v8; // [rsp+68h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+38h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
    {
      v2 = (PSID *)operator new[](TokenInformationLength);
      if ( GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength)
        && ConvertSidToStringSidW(*v2, &StringSid) )
      {
        v4 = StringSid;
        v8 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          v3,
          &v8);
        if ( v8
          || (v8 = 0,
              SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
                L"LaunchCflScenario",
                v5,
                &v8),
              v8)
          || IsCamCxhOnlyUser(v4) )
        {
          v0 = 1;
        }
        LocalFree(StringSid);
      }
      operator delete[](v2);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
