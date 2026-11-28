/*
 * XREFs of ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@@Z @ 0x180034570
 * Callers:
 *     TipInitializeGlobals @ 0x180034380 (TipInitializeGlobals.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x180032DF4 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180032FF4 (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,>(int a1, unsigned __int64 a2)
{
  _QWORD *FastFailOnErr; // rax
  PRTL_SRWLOCK v3; // rbx
  void *v4; // rdx

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v3 = tip::details::g_ptestsProcess;
      if ( tip::details::g_ptestsProcess )
      {
        tip::details::ProcessTestManager::TestFailRemaining(tip::details::g_ptestsProcess, 16405);
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>(
          (__int64)&v3[1],
          (__int64)&v3[1],
          *((PVOID **)v3[1].Ptr + 1));
        tip::details_abi::RtlFreeFastFailOnErr(v3[1].Ptr, v4);
        tip::details::g_ptestsProcess = 0LL;
      }
    }
  }
  else if ( !tip::details::g_ptestsProcess )
  {
    qword_18033A968 = 0LL;
    xmmword_18033A970 = 0LL;
    FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, a2);
    *FastFailOnErr = FastFailOnErr;
    FastFailOnErr[1] = FastFailOnErr;
    FastFailOnErr[2] = FastFailOnErr;
    *((_WORD *)FastFailOnErr + 12) = 257;
    *(_QWORD *)&xmmword_18033A970 = FastFailOnErr;
    tip::details::g_ptestsProcess = (PRTL_SRWLOCK)&qword_18033A968;
  }
}
