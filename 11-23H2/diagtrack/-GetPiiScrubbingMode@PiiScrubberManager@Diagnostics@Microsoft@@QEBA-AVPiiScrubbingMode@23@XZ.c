/*
 * XREFs of ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800C42B4
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18005EE94 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C428C (-IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180117980 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015BEC8 (-IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(__int64 a1, _BYTE *a2)
{
  *a2 = *(_BYTE *)(a1 + 120);
  return a2;
}
