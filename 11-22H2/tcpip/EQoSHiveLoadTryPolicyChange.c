/*
 * XREFs of EQoSHiveLoadTryPolicyChange @ 0x1C0248738
 * Callers:
 *     EQoSHiveLoadNotifyRegister @ 0x1C024864C (EQoSHiveLoadNotifyRegister.c)
 *     EQoSHiveLoadCallback @ 0x1C0248700 (EQoSHiveLoadCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C0248784 (EQoSOpenMachinePolicyRootKey.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C024AEE8 (EQoSProcessPolicyChangeNotification.c)
 */

__int64 EQoSHiveLoadTryPolicyChange()
{
  unsigned int v0; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v3[6]; // [rsp+28h] [rbp-30h] BYREF

  Handle = 0LL;
  v0 = EQoSOpenMachinePolicyRootKey(&Handle);
  if ( !v0 )
  {
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[0] = 1;
    v3[1] = 2;
    EQoSProcessPolicyChangeNotification(v3, 20LL);
    ZwClose(Handle);
  }
  return v0;
}
