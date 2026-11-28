/*
 * XREFs of sub_18014908C @ 0x18014908C
 * Callers:
 *     sub_18013E9F0 @ 0x18013E9F0 (sub_18013E9F0.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 *     sub_180140BD8 @ 0x180140BD8 (sub_180140BD8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_18014908C(__int64 a1)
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
