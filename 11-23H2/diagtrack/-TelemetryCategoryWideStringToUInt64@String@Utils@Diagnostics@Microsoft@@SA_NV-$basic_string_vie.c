/*
 * XREFs of ?TelemetryCategoryWideStringToUInt64@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802590B8
 * Callers:
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180258180 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180291D30 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::TelemetryCategoryWideStringToUInt64(_OWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v6 = L"criticaldata";
  *((_QWORD *)&v6 + 1) = 12LL;
  *(_OWORD *)v7 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v7, (__int64 *)&v6) )
  {
    v4 = 0x800000000000LL;
LABEL_7:
    *a2 = v4;
    return 1;
  }
  *(_QWORD *)&v6 = L"measures";
  *((_QWORD *)&v6 + 1) = 8LL;
  *(_OWORD *)v7 = v6;
  v6 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, v7) )
  {
    v4 = 0x400000000000LL;
    goto LABEL_7;
  }
  *(_QWORD *)&v6 = L"telemetry";
  *((_QWORD *)&v6 + 1) = 9LL;
  *(_OWORD *)v7 = v6;
  v6 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, v7) )
  {
    v4 = 0x200000000000LL;
    goto LABEL_7;
  }
  return 0;
}
