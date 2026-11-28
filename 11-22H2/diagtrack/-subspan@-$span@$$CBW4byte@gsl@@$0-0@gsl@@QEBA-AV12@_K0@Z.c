/*
 * XREFs of ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x1800597EC
 * Callers:
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x180059538 (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C7258 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18020C340 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B53B0 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031C0E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 */

_QWORD *__fastcall gsl::span<enum gsl::byte const,-1>::subspan(
        unsigned __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  bool v7; // zf

  v5 = *a1;
  if ( *a1 < a3 )
    goto LABEL_7;
  v5 -= a3;
  if ( a4 == -1LL )
    goto LABEL_5;
  if ( v5 < a4 )
  {
LABEL_7:
    _o_terminate(a1, v5);
    __debugbreak();
    JUMPOUT(0x180059847LL);
  }
  v5 = a4;
LABEL_5:
  v6 = a3 + a1[1];
  gsl::details::extent_type<-1>::extent_type<-1>(a2, v5);
  v7 = *a2 == -1LL;
  a2[1] = v6;
  if ( v7 )
    goto LABEL_7;
  return a2;
}
