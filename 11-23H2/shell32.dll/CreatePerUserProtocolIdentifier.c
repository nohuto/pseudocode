/*
 * XREFs of CreatePerUserProtocolIdentifier
 * Callers:
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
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
    v3 = 46LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SHRegSetString(HKEY_CURRENT_USER, v5, L"URL Protocol", (BYTE *)&pszStart);
  if ( v2 < 0 )
  {
    v3 = 47LL;
    goto LABEL_3;
  }
  return 0LL;
}
