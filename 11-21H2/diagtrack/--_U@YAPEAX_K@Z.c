/*
 * XREFs of ??_U@YAPEAX_K@Z @ 0x18017D650
 * Callers:
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800AC6A0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800AE284 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800AFE24 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ??$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x1800CBE88 (--$make_unique@$$BY0A@U_GUID@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800D73E0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D7E00 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18011A7B0 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180129898 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x180136A4C (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801D07E4 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     TelGetSidFromUserToken @ 0x1801D6E20 (TelGetSidFromUserToken.c)
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217490 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x18028834C (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x18028A5F8 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x18028A6B0 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?New@CharClass@re2@@CAPEAV12@H@Z @ 0x18028B4EC (-New@CharClass@re2@@CAPEAV12@H@Z.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18028BDA4 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x18028EEA4 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x180293D84 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z @ 0x1802976A0 (--0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x18029E7A4 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18030357C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     re2::StringAppendV @ 0x180306A14 (re2--StringAppendV.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}
