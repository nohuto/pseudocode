/*
 * XREFs of ??$AtomicUpdate@V_lambda_20fe710989b421f1e91e2d307dab00a0_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_20fe710989b421f1e91e2d307dab00a0_@@AEBV_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@Z @ 0x180158BE4
 * Callers:
 *     ??$Do@V_lambda_83ff678c2061d8e8b97e98258ce50d41_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_83ff678c2061d8e8b97e98258ce50d41_@@AEBV_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@Z @ 0x180158E04 (--$Do@V_lambda_83ff678c2061d8e8b97e98258ce50d41_@@V_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@@-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@QEBA@XZ @ 0x18015A838 (--R_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_@@QEBA@XZ.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_20fe710989b421f1e91e2d307dab00a0_,_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // ebx
  int v7; // eax
  __int64 v8; // rdx
  bool v9; // zf
  signed __int32 v10; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v10 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v9 = v3 == v10;
    v3 = v10;
    if ( v9 )
      break;
    _lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator()(a3, v8);
  }
  return (unsigned int)v8;
}
