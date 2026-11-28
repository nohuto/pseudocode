/*
 * XREFs of ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VReservedStateOrdinal@23@@Z @ 0x180249FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180081808 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCopyOutputDirectoryPathByType(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v6; // eax

  v6 = Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(a1, a3, a3, a4);
  std::wstring::operator std::wstring_view((_QWORD *)(48LL * v6 + a1 + 368), a2);
  return a2;
}
