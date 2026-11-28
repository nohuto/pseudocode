/*
 * XREFs of ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x180034AB8
 * Callers:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x1800349CC (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_InitializeTrustedInstallerSid@@YAJXZ @ 0x180034C20 (-_InitializeTrustedInstallerSid@@YAJXZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

bool __fastcall _IsKeyWRPProtected(HKEY hKey, LPCWSTR lpSubKey)
{
  bool v4; // bl
  LSTATUS v5; // eax
  bool v6; // sf
  int KeySecurity; // eax
  void *v8; // rcx
  PSECURITY_DESCRIPTOR v9; // rdi
  LSTATUS v10; // eax
  bool v11; // sf
  HKEY hKeya; // [rsp+30h] [rbp-30h] BYREF
  PSID pOwner; // [rsp+38h] [rbp-28h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+40h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( (int)_InitializeTrustedInstallerSid() >= 0 )
  {
    v5 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20000u, &hKeya);
    v6 = v5 < 0;
    if ( v5 > 0 )
      v6 = 1;
    if ( !v6 )
    {
      cbSecurityDescriptor = 0;
      KeySecurity = RegGetKeySecurity(hKeya, 1u, 0LL, &cbSecurityDescriptor);
      if ( KeySecurity > 0 )
        KeySecurity = (unsigned __int16)KeySecurity | 0x80070000;
      if ( KeySecurity == -2147024774
        && CTLocalAllocPolicy::Alloc(v8, 0x40u, cbSecurityDescriptor, &pSecurityDescriptor) >= 0 )
      {
        v9 = pSecurityDescriptor;
        v10 = RegGetKeySecurity(hKeya, 1u, pSecurityDescriptor, &cbSecurityDescriptor);
        v11 = v10 < 0;
        if ( v10 > 0 )
          v11 = 1;
        if ( !v11
          && (GetSecurityDescriptorOwner(v9, &pOwner, (LPBOOL)&pSecurityDescriptor)
           || (int)ResultFromKnownLastError() >= 0) )
        {
          v4 = EqualSid(pOwner, g_pTrustedInstallerSid);
        }
        LocalFree(v9);
      }
      RegCloseKey(hKeya);
    }
  }
  return v4;
}
