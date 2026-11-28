/*
 * XREFs of ??$?0VScenarioDef@Diagnostics@Microsoft@@$0A@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@PEAVScenarioDef@Diagnostics@Microsoft@@@Z @ 0x180105F58
 * Callers:
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_NAEBUInternalMetadata@123@@Z @ 0x180153B4C (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::shared_ptr<Microsoft::Diagnostics::ScenarioDef>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = operator new(0x18uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count<Microsoft::Diagnostics::ScenarioDef>::`vftable';
  *((_QWORD *)v5 + 2) = a2;
  *a1 = a2;
  a1[1] = v5;
  return a1;
}
