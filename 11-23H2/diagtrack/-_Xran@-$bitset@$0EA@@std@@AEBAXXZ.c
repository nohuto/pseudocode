/*
 * XREFs of ?_Xran@?$bitset@$0EA@@std@@AEBAXXZ @ 0x1801ABA7C
 * Callers:
 *     ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x1801A7704 (-IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@2.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801AC074 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?set@?$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z @ 0x1801CF0A8 (-set@-$bitset@$0L@@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x1801CF0F8 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 * Callees:
 *     <none>
 */

void std::bitset<64>::_Xran()
{
  std::_Xout_of_range("invalid bitset position");
  __debugbreak();
  JUMPOUT(0x1801ABA94LL);
}
