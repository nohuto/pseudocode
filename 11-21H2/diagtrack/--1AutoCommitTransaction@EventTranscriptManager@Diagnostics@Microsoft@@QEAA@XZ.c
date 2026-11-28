/*
 * XREFs of ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800962D8
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800953A4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180173CC8 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B7E00 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802B7EE0 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$0 @ 0x180310584 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_1_::dtor$0 @ 0x180310677 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTags_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$0 @ 0x180319DE9 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_1_::dtor$0 @ 0x18032BAF3 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptions_--_1_--dtor$0.c)
 * Callees:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18009631C (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction(
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 8) )
  {
    v1 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
           *(Microsoft::Diagnostics::EventTranscriptManager **)this,
           *((_BYTE *)this + 9));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D0,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)(unsigned int)v1);
  }
}
