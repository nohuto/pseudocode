/*
 * XREFs of WPP_SF_D @ 0x1801E48A0
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x1801FCA14 (-SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_D(TRACEHANDLE a1, USHORT a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, a2, &v5, 4LL, 0LL);
}
