/*
 * XREFs of CreatePerUserProtocolIdentifier @ 0x1805AC300
 * Callers:
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x180270AE0 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18025AB18 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreatePerUserProtocolIdentifier(char *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  unsigned __int16 v5[8]; // [rsp+20h] [rbp-228h] BYREF
  __int128 v6; // [rsp+30h] [rbp-218h]
  int v7; // [rsp+40h] [rbp-208h]
  _BYTE v8[492]; // [rsp+44h] [rbp-204h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *(_OWORD *)v5 = *(_OWORD *)L"Software\\Classes\\";
  v6 = *(_OWORD *)L"\\Classes\\";
  v7 = *(_DWORD *)L"\\";
  memset_0(v8, 0, 0x1E4uLL);
  v2 = StringCchCatW(v5, 260LL, a1);
  if ( v2 < 0 )
  {
    v3 = 44LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SHRegSetString(HKEY_CURRENT_USER, v5, L"URL Protocol", (BYTE *)&pszStart);
  if ( v2 < 0 )
  {
    v3 = 45LL;
    goto LABEL_3;
  }
  return 0LL;
}
