/*
 * XREFs of ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801AC074
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198ED0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B4BC (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Xran@?$bitset@$0EA@@std@@AEBAXXZ @ 0x1801ABA7C (-_Xran@-$bitset@$0EA@@std@@AEBAXXZ.c)
 */

__int64 __fastcall std::bitset<64>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a2 >= 0x40 )
  {
    std::bitset<64>::_Xran();
    JUMPOUT(0x1801AC0BELL);
  }
  v4 = a2 >> 6;
  v5 = 1LL << (a2 & 0x3F);
  v6 = *(_QWORD *)(a1 + 8 * v4);
  if ( a3 )
    v7 = v5 | v6;
  else
    v7 = ~v5 & v6;
  *(_QWORD *)(a1 + 8 * v4) = v7;
  return a1;
}
