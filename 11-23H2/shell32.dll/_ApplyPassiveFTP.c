/*
 * XREFs of ?_ApplyPassiveFTP@@YAXXZ
 * Callers:
 *     DllInstall
 * Callees:
 *     ??_GCAceList@@QEAAPEAXI@Z
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z
 *     __security_check_cookie
 */

void _ApplyPassiveFTP(void)
{
  __int64 v0; // rdx
  PACL v1; // rbx
  CAceList *v2; // [rsp+40h] [rbp-40h] BYREF
  PACL pDacl; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  PSID Sid; // [rsp+58h] [rbp-28h] BYREF
  PACL ppDacl; // [rsp+60h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+68h] [rbp-18h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-10h] BYREF

  pvData = 0x7300650079LL;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, &pvData, 8u);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult) )
  {
    if ( !GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, &hMem) )
    {
      if ( (int)CAceList::CreateInstance(ppDacl, (struct _DPA ***)&v2) >= 0 )
      {
        if ( ConvertStringSidToSidW(L"AC", &Sid) )
        {
          if ( (int)CAceList::SetExplicitAllowAce((HDPA *)v2, Sid) >= 0
            && (int)CAceList::GetAclForExplicitEntries((struct _DPA **)v2, v0, &pDacl) >= 0 )
          {
            v1 = pDacl;
            SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
            LocalFree(v1);
          }
          LocalFree(Sid);
        }
        if ( v2 )
        {
          CAceList::`scalar deleting destructor'((struct _DPA **)v2);
        }
      }
      LocalFree(hMem);
    }
    RegCloseKey(phkResult);
  }
}
