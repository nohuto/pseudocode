/*
 * XREFs of ?TipHookProcessLifecycle@@YAXXZ @ 0x180041C18
 * Callers:
 *     TestCreate @ 0x180041B10 (TestCreate.c)
 *     TestOpen @ 0x180085650 (TestOpen.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007ACFC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

void TipHookProcessLifecycle(void)
{
  char v0; // [rsp+40h] [rbp+8h] BYREF
  int v1; // [rsp+48h] [rbp+10h] BYREF
  char v2; // [rsp+50h] [rbp+18h] BYREF
  char v3; // [rsp+58h] [rbp+20h] BYREF

  if ( !_InterlockedExchange(&dword_180378DE8, 1)
    && !g_psmRegistration
    && (NtCurrentPeb()->BitField & 0x10) != 0
    && (int)AppModelPolicy_GetPolicy_Internal(-4LL, 1LL, &v1, &v3, &v2) >= 0
    && v1 == 65537 )
  {
    PsmRegisterAppStateChangeNotification(PsmStateChangeNotificationHandler, 0LL, 0LL, 0LL, &v0, &g_psmRegistration);
  }
}
