/*
 * XREFs of ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x1800344CC
 * Callers:
 *     TipInitializeGlobals @ 0x180034380 (TipInitializeGlobals.c)
 * Callees:
 *     ??_G?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAXI@Z @ 0x18000CB10 (--_G-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAXI@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ??0TipRegistryStorage@details@tip@@QEAA@XZ @ 0x180034F9C (--0TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,>(
        int a1)
{
  unsigned __int64 v1; // rdx
  _QWORD *FastFailOnErr; // rax

  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestsMachine )
    {
      tip::details::DurableTestManager<tip::details::TipRegistryStorage>::`scalar deleting destructor'((__int64)tip::details::g_ptestsMachine);
      tip::details::g_ptestsMachine = 0LL;
    }
  }
  else if ( !tip::details::g_ptestsMachine )
  {
    memset_0(&unk_18033A728, 0, 0x240uLL);
    qword_18033A718 = 0LL;
    qword_18033A720 = 0LL;
    qword_18033A710 = 0LL;
    FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL, v1);
    *FastFailOnErr = FastFailOnErr;
    FastFailOnErr[1] = FastFailOnErr;
    FastFailOnErr[2] = FastFailOnErr;
    *((_WORD *)FastFailOnErr + 12) = 257;
    qword_18033A718 = (__int64)FastFailOnErr;
    tip::details::TipRegistryStorage::TipRegistryStorage((tip::details::TipRegistryStorage *)&unk_18033A728);
    tip::details::g_ptestsMachine = (PRTL_SRWLOCK)&qword_18033A710;
  }
}
