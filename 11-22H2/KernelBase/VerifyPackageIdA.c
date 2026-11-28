/*
 * XREFs of VerifyPackageIdA @ 0x18015E7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     PackageFullNameFromIdA_0 @ 0x18016158C (PackageFullNameFromIdA_0.c)
 */

__int64 __fastcall VerifyPackageIdA(__int64 a1)
{
  int v3[4]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v4[128]; // [rsp+30h] [rbp-98h] BYREF

  if ( !a1 )
    return 87LL;
  memset(v4, 0, sizeof(v4));
  v3[0] = 128;
  return PackageFullNameFromIdA_0(a1, v3, v4);
}
