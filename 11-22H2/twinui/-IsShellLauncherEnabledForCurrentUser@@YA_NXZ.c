/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18003B738
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18003C0C0 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18005CCC4 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 * Callees:
 *     ??R_lambda_c1655bd484619e6421d1036a1924c2d8_@@QEBA@AEA_N@Z @ 0x1800A6174 (--R_lambda_c1655bd484619e6421d1036a1924c2d8_@@QEBA@AEA_N@Z.c)
 */

char __fastcall IsShellLauncherEnabledForCurrentUser(__int64 a1)
{
  char v1; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)_lambda_c1655bd484619e6421d1036a1924c2d8_::operator()(a1, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
