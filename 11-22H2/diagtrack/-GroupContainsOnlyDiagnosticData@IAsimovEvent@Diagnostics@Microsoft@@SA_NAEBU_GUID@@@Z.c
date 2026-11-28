/*
 * XREFs of ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x18018B4EC
 * Callers:
 *     ?IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23@@Z @ 0x180126884 (-IsTriggerExemptFromPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@CA_NAEBVITriggerInst@23.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18012D090 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180189D78 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801F234C (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802AE530 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C29E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800CF6B4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(const struct _GUID *a1)
{
  const struct _GUID *v1; // rcx
  char v2; // r8

  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(a1)
    || InlineIsEqualGUID(v1, &s_windowsExtendedDiagnosticDataGroupId) )
  {
    return 1;
  }
  return v2;
}
