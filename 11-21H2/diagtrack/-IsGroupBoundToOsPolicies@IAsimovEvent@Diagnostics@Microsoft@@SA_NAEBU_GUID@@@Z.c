/*
 * XREFs of ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800503B4
 * Callers:
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180043CCC (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18004F8EC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18021FA00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(const struct _GUID *a1)
{
  int v1; // eax

  switch ( a1->Data1 )
  {
    case 0x4F50731Au:
      if ( *(_DWORD *)&a1->Data2 != 1199737295 || *(_DWORD *)a1->Data4 != -388177741 )
        return 0;
      v1 = -1166670647;
      break;
    case 0xC7DE053A:
      if ( *(_DWORD *)&a1->Data2 != *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
        || *(_DWORD *)a1->Data4 != *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4 )
      {
        return 0;
      }
      v1 = *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4];
      break;
    case 0x976A8310:
      if ( *(_DWORD *)&a1->Data2 != 1178638446 || *(_DWORD *)a1->Data4 != 913832843 )
        return 0;
      v1 = 1704685038;
      break;
    case 0x8DBEEE55:
      if ( *(_DWORD *)&a1->Data2 != 1103030968 || *(_DWORD *)a1->Data4 != -89026920 )
        return 0;
      v1 = 1433483744;
      break;
    case 0x780DDDC8u:
      if ( *(_DWORD *)&a1->Data2 != 1468078241 || *(_DWORD *)a1->Data4 != -1868146039 )
        return 0;
      v1 = -1666691258;
      break;
    default:
      if ( a1->Data1 != 1586753419 || *(_DWORD *)&a1->Data2 != 1494484288 || *(_DWORD *)a1->Data4 != 1313505200 )
        return 0;
      v1 = 1594545068;
      break;
  }
  return *(_DWORD *)&a1->Data4[4] == v1;
}
