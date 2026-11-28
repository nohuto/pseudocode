/*
 * XREFs of ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180031F84
 * Callers:
 *     ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x180010430 (-CreateTabtipRegKey@@YAXPEAX@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800118FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180015CA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180032A8C (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     memset_0 @ 0x180037332 (memset_0.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 */

__int64 __fastcall CreateACLedTabtipRegKey(char *a1)
{
  const unsigned __int16 *v2; // rdx
  int CustomSecurityDescriptor; // ebx
  LSTATUS v4; // eax
  DWORD dwDisposition; // [rsp+50h] [rbp-B0h] BYREF
  BOOL bDaclDefaulted; // [rsp+54h] [rbp-ACh] BYREF
  BOOL bDaclPresent; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-90h] BYREF
  _OWORD pSecurityDescriptor[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-58h]
  WCHAR SubKey[264]; // [rsp+B0h] [rbp-50h] BYREF

  memset_0(SubKey, 0, 0x208uLL);
  CustomSecurityDescriptor = StringCchCopyW(
                               (char *)SubKey,
                               260LL,
                               (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\");
  if ( CustomSecurityDescriptor >= 0 )
    CustomSecurityDescriptor = StringCchCatW((unsigned __int16 *)SubKey, (__int64)v2, a1);
  if ( CustomSecurityDescriptor >= 0 )
  {
    memset(pSecurityDescriptor, 0, sizeof(pSecurityDescriptor));
    v13 = 0LL;
    CustomSecurityDescriptor = GetCustomSecurityDescriptor((const unsigned __int16 *)a1, v2, pSecurityDescriptor);
    if ( CustomSecurityDescriptor >= 0 )
    {
      *(&SecurityAttributes.nLength + 1) = 0;
      *(&SecurityAttributes.bInheritHandle + 1) = 0;
      SecurityAttributes.bInheritHandle = 0;
      hKey = 0LL;
      dwDisposition = 0;
      SecurityAttributes.lpSecurityDescriptor = pSecurityDescriptor;
      SecurityAttributes.nLength = 24;
      v4 = RegCreateKeyExW(
             HKEY_LOCAL_MACHINE,
             SubKey,
             0,
             (LPWSTR)&Class,
             0,
             0x2011Fu,
             &SecurityAttributes,
             &hKey,
             &dwDisposition);
      CustomSecurityDescriptor = v4;
      if ( v4 > 0 )
        CustomSecurityDescriptor = (unsigned __int16)v4 | 0x80070000;
      if ( CustomSecurityDescriptor >= 0 )
        RegCloseKey(hKey);
      pDacl = 0LL;
      bDaclPresent = 0;
      bDaclDefaulted = 0;
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) && pDacl )
        LocalFree(pDacl);
    }
  }
  return (unsigned int)CustomSecurityDescriptor;
}
