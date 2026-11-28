/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x1800AE820
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_bf9d513e4c6136759dbf9bac0840c80c_@@QEBAJAEA_N@Z @ 0x1800AC5E8 (--R_lambda_bf9d513e4c6136759dbf9bac0840c80c_@@QEBAJAEA_N@Z.c)
 */

char __fastcall IsShellLauncherEnabledForCurrentUser(__int64 a1)
{
  char v1; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)_lambda_bf9d513e4c6136759dbf9bac0840c80c_::operator()(a1, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
