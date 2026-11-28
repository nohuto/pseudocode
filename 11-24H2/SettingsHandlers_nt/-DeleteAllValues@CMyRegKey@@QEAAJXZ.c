/*
 * XREFs of ?DeleteAllValues@CMyRegKey@@QEAAJXZ @ 0x180297740
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x180297804 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

__int64 __fastcall CMyRegKey::DeleteAllValues(CMyRegKey *this)
{
  unsigned __int32 v1; // ebx
  HKEY i; // rcx
  DWORD cchValueName[4]; // [rsp+40h] [rbp-228h] BYREF
  WCHAR ValueName[256]; // [rsp+50h] [rbp-218h] BYREF

  v1 = 0;
  for ( i = (HKEY)*((_QWORD *)this + 1); ; i = (HKEY)*((_QWORD *)this + 1) )
  {
    cchValueName[0] = 256;
    if ( RegEnumValueW(i, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL) )
      break;
    v1 = RegDeleteValueW(*((HKEY *)this + 1), ValueName);
    if ( v1 )
      break;
  }
  return v1;
}
