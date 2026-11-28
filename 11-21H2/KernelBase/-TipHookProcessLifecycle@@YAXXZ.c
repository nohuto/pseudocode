/*
 * XREFs of ?TipHookProcessLifecycle@@YAXXZ @ 0x180032754
 * Callers:
 *     TestOpen @ 0x180031150 (TestOpen.c)
 *     TestCreate @ 0x180032690 (TestCreate.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800797B8 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

void TipHookProcessLifecycle(void)
{
  char v0; // [rsp+40h] [rbp+8h] BYREF
  int v1; // [rsp+48h] [rbp+10h] BYREF
  char v2; // [rsp+58h] [rbp+20h] BYREF

  if ( !_InterlockedExchange(&dword_18033AE58, 1)
    && !g_psmRegistration
    && (NtCurrentPeb()->BitField & 0x10) != 0
    && (int)AppModelPolicy_GetPolicy_Internal(-4LL, 1LL, &v1, &v2) >= 0
    && v1 == 65537 )
  {
    PsmRegisterAppStateChangeNotification(PsmStateChangeNotificationHandler, 0LL, 0LL, 0LL, &v0, &g_psmRegistration);
  }
}
