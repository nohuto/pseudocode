/*
 * XREFs of wil::details::ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___::_ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___ @ 0x180123AE0
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180524E24 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     _CProperTreeHost::CacheAppEnterpriseIds_::_1_::dtor$1 @ 0x1805251E6 (_CProperTreeHost--CacheAppEnterpriseIds_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z @ 0x180523FDC (--$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___::_ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
             *(_QWORD *)a1 + 624LL,
             *(_QWORD *)(a1 + 8));
  }
  return result;
}
