/*
 * XREFs of sub_18001AEC0 @ 0x18001AEC0
 * Callers:
 *     sub_18001AB10 @ 0x18001AB10 (sub_18001AB10.c)
 * Callees:
 *     sub_18001AB10 @ 0x18001AB10 (sub_18001AB10.c)
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_18001AEC0(__int64 a1, PWCH *a2, int *a3)
{
  NTSTATUS result; // eax
  int v6[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE Sid[80]; // [rsp+30h] [rbp-68h] BYREF

  v6[0] = 68;
  result = sub_18001CAE4(0LL, v6, Sid);
  if ( result >= 0 )
    return sub_18001AB10(Sid, a2, a3);
  return result;
}
