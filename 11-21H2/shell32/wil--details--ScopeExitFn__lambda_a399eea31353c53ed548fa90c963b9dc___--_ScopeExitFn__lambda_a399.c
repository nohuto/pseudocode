/*
 * XREFs of wil::details::ScopeExitFn__lambda_a399eea31353c53ed548fa90c963b9dc___::_ScopeExitFn__lambda_a399eea31353c53ed548fa90c963b9dc___ @ 0x180492644
 * Callers:
 *     _CProperTreeHost::CacheAppEnterpriseIds_::_1_::dtor$1 @ 0x180492B8D (_CProperTreeHost--CacheAppEnterpriseIds_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z @ 0x1804920E4 (--$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_a399eea31353c53ed548fa90c963b9dc___::_ScopeExitFn__lambda_a399eea31353c53ed548fa90c963b9dc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
             (_QWORD *)(*(_QWORD *)a1 + 592LL),
             *(_QWORD **)(a1 + 8));
  }
  return result;
}
