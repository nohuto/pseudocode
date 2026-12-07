/*
 * XREFs of ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ
 * Callers:
 *     ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z
 * Callees:
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocClientElement::_FixNetscapeRegistration(CAssocClientElement *this)
{
  int v2; // ebx
  CAssocClientElement *v3; // rcx
  __int64 v4; // r8
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Clients\\Mail", 0, 0LL, 0, 0x3001Fu, 0LL, &hKey, 0LL) )
  {
    if ( RegCreateKeyExW(hKey, L"Netscape Messenger", 0, 0LL, 1u, 5u, 0LL, &phkResult, &dwDisposition) )
    {
      goto LABEL_7;
    }
    if ( dwDisposition == 2 || (unsigned int)CAssocClientElement::_CreateRepairedNetscapeRegistration(v3, phkResult) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
      v2 = _QuerySourceCreateFromKey((__int64)phkResult, 0LL, v4, (struct IQuerySource **)this + 3);
    }
    RegCloseKey(phkResult);
    if ( v2 < 0 )
    {
LABEL_7:
      SHDeleteKeyW(hKey, L"Netscape Messenger");
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
