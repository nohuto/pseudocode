/*
 * XREFs of sub_18016572C @ 0x18016572C
 * Callers:
 *     sub_18000A838 @ 0x18000A838 (sub_18000A838.c)
 *     sub_1800EAB70 @ 0x1800EAB70 (sub_1800EAB70.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __fastcall sub_18016572C(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( sub_18000AE20((__int64)a1, 0x400000000000LL) )
      sub_180018604(v1, (unsigned __int8 *)dword_180345CF1, v2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
