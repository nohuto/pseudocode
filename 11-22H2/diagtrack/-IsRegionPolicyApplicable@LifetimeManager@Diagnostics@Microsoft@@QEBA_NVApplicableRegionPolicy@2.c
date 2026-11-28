/*
 * XREFs of ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x1801A8694
 * Callers:
 *     ?PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8964 (-PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x180303B88 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 * Callees:
 *     ?_Xran@?$bitset@$0EA@@std@@AEBAXXZ @ 0x1801ACA0C (-_Xran@-$bitset@$0EA@@std@@AEBAXXZ.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::LifetimeManager::IsRegionPolicyApplicable(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  if ( (unsigned __int64)(int)a2 >= 0x40 )
  {
    std::bitset<64>::_Xran(a1, a2, (int)a2, a1);
    JUMPOUT(0x1801A86CALL);
  }
  v2 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(int)a2 >> 6) + 2656);
  return _bittest64(&v2, a2 & 0x3F);
}
