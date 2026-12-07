/*
 * XREFs of ?PrecreateStartMenuConfigRegKey@StartDocked@@YAXXZ
 * Callers:
 *     ??0XamlLauncher@@QEAA@XZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     CapabilityHelper::CreateSecurityAttributesForUWPCapability
 */

// Hidden C++ exception states: #wind=2
void __fastcall StartDocked::PrecreateStartMenuConfigRegKey(StartDocked *this)
{
  ACL *v1; // rax
  DWORD v2; // eax
  HKEY v3; // rdi
  DWORD LastError; // ebx
  unsigned __int32 v5; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-68h]
  unsigned int phkResulta; // [rsp+20h] [rbp-68h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  BOOL bDaclDefaulted; // [rsp+90h] [rbp+8h] BYREF
  BOOL bDaclPresent; // [rsp+98h] [rbp+10h] BYREF
  HKEY psidGroup; // [rsp+A0h] [rbp+18h] BYREF
  PACL pDacl; // [rsp+A8h] [rbp+20h] BYREF

  CapabilityHelper::CreateSecurityAttributesForUWPCapability(&pSecurityDescriptor);
  psidGroup = 0LL;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Start", 0, 1u, &psidGroup) == 2 )
  {
    v3 = psidGroup;
    if ( psidGroup )
    {
      LastError = GetLastError();
      RegCloseKey(v3);
      SetLastError(LastError);
    }
    psidGroup = 0LL;
    v5 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Start",
           0,
           0LL,
           0,
           0xF003Fu,
           &SecurityAttributes,
           &psidGroup,
           0LL);
    if ( v5 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        24LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\Private\\StartDockedHelpers.h",
        (const char *)v5,
        phkResulta);
    }
  }
  else
  {
    pDacl = 0LL;
    bDaclPresent = 0;
    bDaclDefaulted = 0;
    if ( GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
    {
      v1 = pDacl;
      if ( !pDacl )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          37LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\Private\\StartDockedHelpers.h",
          (const char *)0x8000FFFFLL);
        v1 = pDacl;
      }
      v2 = SetSecurityInfo(psidGroup, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v1, 0LL);
      if ( v2 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          44LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\Private\\StartDockedHelpers.h",
          (const char *)v2,
          phkResult);
      }
    }
  }
  if ( psidGroup )
  {
    RegCloseKey(psidGroup);
  }
  if ( pSecurityDescriptor )
  {
    LocalFree(pSecurityDescriptor);
  }
}
