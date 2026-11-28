/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x18003B6AC
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18003B610 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x18042BC70 (LambdaHelpers--CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___--Invoke.c)
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18042D520 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18042D6E0 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

char IsUserOOBE(void)
{
  char v0; // bl
  bool v2; // zf
  unsigned int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 4;
  v0 = 0;
  v4 = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          0x10000012u,
          &v4,
          &v3,
          &v5) )
  {
    if ( v4 == 4 )
    {
      v2 = v3 == 1;
      if ( v3 > 1 )
        return v0;
    }
    else
    {
      if ( v5 != 4 || (unsigned __int16)(v3 - 48) > 1u )
        return v0;
      return (_WORD)v3 == 49;
    }
    return v2;
  }
  return v0;
}
