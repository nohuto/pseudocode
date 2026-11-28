/*
 * XREFs of ?TipHookProcessLifecycle@@YAXXZ @ 0x1800652C4
 * Callers:
 *     TestOpen @ 0x180064EE0 (TestOpen.c)
 *     TestCreate @ 0x180065140 (TestCreate.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800759B0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

void TipHookProcessLifecycle(void)
{
  int v0; // [rsp+40h] [rbp+8h] BYREF
  __int64 v1; // [rsp+48h] [rbp+10h]
  __int64 v2; // [rsp+50h] [rbp+18h] BYREF

  if ( !_InterlockedExchange(&dword_1803B07D0, 1) && !g_psmRegistration && (NtCurrentPeb()->BitField & 0x10) != 0 )
  {
    v0 = 0;
    v1 = 0LL;
    v2 = 0LL;
    if ( (int)AppModelPolicy_GetPolicy_Internal(-4LL, 1LL, &v0, &v2) >= 0 && v0 == 65537 )
    {
      LOBYTE(v0) = 0;
      PsmRegisterAppStateChangeNotification(PsmStateChangeNotificationHandler, 0LL, 0LL, 0LL, &v0, &g_psmRegistration);
    }
  }
}
