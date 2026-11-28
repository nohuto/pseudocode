/*
 * XREFs of sub_18015F594 @ 0x18015F594
 * Callers:
 *     sub_18000A098 @ 0x18000A098 (sub_18000A098.c)
 *     sub_18000AB8C @ 0x18000AB8C (sub_18000AB8C.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18015F594(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
    return sub_180018604((__int64)a1, (unsigned __int8 *)dword_180345819, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
