/*
 * XREFs of ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x180043CB8
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180043610 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18009A170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180274BE8 (-IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180275400 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(__int64 a1, _BYTE *a2)
{
  *a2 = *(_BYTE *)(a1 + 136);
  return a2;
}
