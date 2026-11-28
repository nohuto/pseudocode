/*
 * XREFs of ??$_Assign@AEBVETWForwarder@Diagnostics@Microsoft@@@?$_Optional_construct_base@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAAXAEBVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x180222EB0
 * Callers:
 *     ?NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180228420 (-NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForward.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@0Uforward_iterator_tag@1@@Z @ 0x180222F50 (--$_Assign_range@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180223E3C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

char **__fastcall std::_Optional_construct_base<Microsoft::Diagnostics::ETWForwarder>::_Assign<Microsoft::Diagnostics::ETWForwarder const &>(
        __int64 a1,
        __int64 a2)
{
  char **result; // rax

  if ( *(_BYTE *)(a1 + 144) )
  {
    *(_BYTE *)(a1 + 8) = *(_BYTE *)(a2 + 8);
    std::wstring::operator=((char **)(a1 + 16), (char **)(a2 + 16));
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
    *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
    *(_BYTE *)(a1 + 81) = *(_BYTE *)(a2 + 81);
    *(_BYTE *)(a1 + 82) = *(_BYTE *)(a2 + 82);
    result = std::wstring::operator=((char **)(a1 + 88), (char **)(a2 + 88));
    if ( a1 + 120 != a2 + 120 )
      return (char **)std::vector<std::pair<std::string,unsigned __int64>>::_Assign_range<std::pair<std::string,unsigned __int64> *>(
                        a1 + 120,
                        *(_QWORD *)(a2 + 120),
                        *(_QWORD *)(a2 + 128));
  }
  else
  {
    result = (char **)Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
                        (Microsoft::Diagnostics::ETWForwarder *)a1,
                        (const struct Microsoft::Diagnostics::ETWForwarder *)a2);
    *(_BYTE *)(a1 + 144) = 1;
  }
  return result;
}
