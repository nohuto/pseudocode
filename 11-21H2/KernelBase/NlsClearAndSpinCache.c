/*
 * XREFs of NlsClearAndSpinCache @ 0x18010EC68
 * Callers:
 *     NlsClearUserOverrides @ 0x1801047F0 (NlsClearUserOverrides.c)
 *     SetUserInfo @ 0x1801066A8 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsClearAndSpinCache(__int64 a1)
{
  NTSTATUS result; // eax
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-3D8h] BYREF
  int v3; // [rsp+60h] [rbp-398h]

  result = 1;
  *(_WORD *)(a1 + 1686) = 1;
  if ( *(_WORD *)(a1 + 1684) == 1 )
  {
    v3 = 0;
    return CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  return result;
}
