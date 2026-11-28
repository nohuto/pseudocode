/*
 * XREFs of ??$AtomicUpdate@V_lambda_d08c9b3e2bcdef680f125b74f6edbbc9_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_d08c9b3e2bcdef680f125b74f6edbbc9_@@AEBV_lambda_7695d039132672c038dd06cc47048a15_@@@Z @ 0x180070290
 * Callers:
 *     ??$Do@V_lambda_0911a1fc6d144428e96e4de4a06db5da_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@?$InvalidationChecker@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_0911a1fc6d144428e96e4de4a06db5da_@@AEBV_lambda_7695d039132672c038dd06cc47048a15_@@@Z @ 0x180070988 (--$Do@V_lambda_0911a1fc6d144428e96e4de4a06db5da_@@V_lambda_7695d039132672c038dd06cc47048a15_@@@-.c)
 * Callees:
 *     ??R_lambda_7695d039132672c038dd06cc47048a15_@@QEBA@XZ @ 0x180078250 (--R_lambda_7695d039132672c038dd06cc47048a15_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_d08c9b3e2bcdef680f125b74f6edbbc9_,_lambda_7695d039132672c038dd06cc47048a15_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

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
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    _lambda_7695d039132672c038dd06cc47048a15_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
