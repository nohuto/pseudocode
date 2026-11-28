/*
 * XREFs of ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x180287874
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801226E4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801293B4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180289ABC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B15E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B0938 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800CF6B4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18017F9A4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801F23AC (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int16 a2,
        __int16 a3)
{
  const struct _GUID *v6; // rax
  const char *v7; // r9
  __int16 v8; // cx

  v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 128LL))(this);
  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v6) )
  {
    v8 = qword_18045929A;
    if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) == 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459210, 0LL, 0LL) )
      {
        *((_WORD *)this + 329) = *(_WORD *)(*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                          65533LL,
                                                          0LL,
                                                          v7)
                                            + 25)
                                          + 220LL);
        goto LABEL_9;
      }
      v8 = qword_18045929A;
    }
    if ( ((v8 - 2) & 0xFFFD) != 0
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591A0, 0LL, 0LL) )
    {
      *((_WORD *)this + 329) = *((_WORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                            65533LL,
                                            0LL,
                                            v7)
                               + 114);
    }
  }
LABEL_9:
  Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, a2);
  Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(this, a3);
}
