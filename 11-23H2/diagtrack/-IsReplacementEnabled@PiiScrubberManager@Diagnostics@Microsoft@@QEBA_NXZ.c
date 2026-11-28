/*
 * XREFs of ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C428C
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18005EE94 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800C1FBC (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800C42B4 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::PiiScrubberManager::IsReplacementEnabled(
        Microsoft::Diagnostics::PiiScrubberManager *this)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  return (unsigned __int8)(*(_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(this, &v2) - 2) <= 1u;
}
