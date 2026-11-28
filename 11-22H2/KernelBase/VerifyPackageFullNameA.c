/*
 * XREFs of VerifyPackageFullNameA @ 0x18015E6C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180161778 @ 0x180161778 (sub_180161778.c)
 */

__int64 __fastcall VerifyPackageFullNameA(__int64 a1)
{
  __int64 v3; // rdx
  int v4[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v5[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !a1 )
    return 87LL;
  memset(v5, 0, sizeof(v5));
  v4[0] = 144;
  return ((__int64 (__fastcall *)(__int64, __int64, int *, _BYTE *))sub_180161778)(a1, v3, v4, v5);
}
