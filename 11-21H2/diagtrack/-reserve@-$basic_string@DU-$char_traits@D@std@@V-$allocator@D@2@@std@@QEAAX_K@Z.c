/*
 * XREFs of ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180091F00
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180025798 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1800919E4 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180091E28 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800C2588 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800FE034 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801711E4 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180198C1C (-_Become_small@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void __fastcall std::string::reserve(char **Src, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r14
  __int64 v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t v9; // rcx
  void *v10; // r15
  size_t v11; // r8
  char *v12; // rdi

  v2 = (unsigned __int64)Src[2];
  if ( v2 > a2 )
    return;
  v5 = (unsigned __int64)Src[3];
  if ( v5 == a2 )
    return;
  if ( v5 < a2 )
  {
    v6 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v2 < a2 - v2 )
      std::_Xlength_error("string too long");
    v7 = a2 | 0xF;
    if ( (a2 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = 0x8000000000000000uLL;
    }
    else
    {
      v8 = v5 >> 1;
      if ( v5 > 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
      {
        v9 = 0x8000000000000000uLL;
      }
      else
      {
        v6 = v8 + v5;
        if ( v7 >= v8 + v5 )
          v6 = v7;
        v9 = v6 + 1;
        if ( (unsigned __int64)(v6 + 1) < 0x1000 )
        {
          if ( v6 == -1 )
            v10 = 0LL;
          else
            v10 = operator new(v9);
LABEL_12:
          Src[2] = (char *)a2;
          v11 = v2 + 1;
          Src[3] = (char *)v6;
          if ( v5 >= 0x10 )
          {
            v12 = *Src;
            memcpy_0(v10, *Src, v11);
            std::_Deallocate<16,0>(v12, v5 + 1);
          }
          else
          {
            memcpy_0(v10, Src, v11);
          }
          *Src = (char *)v10;
          Src[2] = (char *)v2;
          return;
        }
      }
    }
    v10 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v9);
    goto LABEL_12;
  }
  if ( v5 >= 0x10 && a2 < 0x10 )
    std::string::_Become_small();
}
