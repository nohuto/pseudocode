/*
 * XREFs of ?_OpenSystemFileAssociationsKey@@YAPEAUHKEY__@@PEBG@Z @ 0x1803410B8
 * Callers:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18033FCF8 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

HKEY __fastcall _OpenSystemFileAssociationsKey(char *a1)
{
  __int64 v2; // r8
  _WORD *v3; // rcx
  __int16 v4; // ax
  bool v5; // zf
  _WORD *v6; // rax
  char *v7; // r8
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+40h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+48h] [rbp-C0h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE SubKey[56]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[480]; // [rsp+88h] [rbp-80h] BYREF

  wcscpy((wchar_t *)&SubKey[8], L"SystemFileAssociations\\");
  memset_0(v14, 0, 0x1D8uLL);
  StringCchCatW((unsigned __int16 *)&SubKey[8], 260LL, a1);
  phkResult = 0LL;
  if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)&SubKey[8], 0, 0x20019u, &phkResult)
    && AssocGetPerceivedType((PCWSTR)a1, &ptype, &pflag, &ppszType) >= 0 )
  {
    if ( ptype != PERCEIVED_TYPE_SYSTEM )
    {
      v2 = 260LL;
      v3 = &SubKey[8];
      do
      {
        if ( v2 == -2147483386 )
          break;
        v4 = *(_WORD *)((char *)v3 + (char *)L"SystemFileAssociations\\" - &SubKey[8]);
        if ( !v4 )
          break;
        *v3++ = v4;
        --v2;
      }
      while ( v2 );
      v5 = v2 == 0;
      v6 = v3 - 1;
      v7 = (char *)ppszType;
      if ( !v5 )
        v6 = v3;
      *v6 = 0;
      if ( (int)StringCchCatW((unsigned __int16 *)&SubKey[8], 260LL, v7) >= 0 )
        RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)&SubKey[8], 0, 0x20019u, &phkResult);
    }
    CoTaskMemFree(ppszType);
  }
  return phkResult;
}
