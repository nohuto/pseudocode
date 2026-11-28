/*
 * XREFs of ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18033E2C8
 * Callers:
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18033E2C8 (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18033E388 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 * Callees:
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18033E2C8 (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 */

bool __fastcall TraceLogging::MetadataReader::TeiCheckRecurse(const struct _TRACE_EVENT_INFO *a1, int a2, char a3)
{
  PROPERTY_FLAGS Flags; // eax
  bool v5; // r14
  unsigned int InType; // esi
  unsigned int v7; // ebp

  Flags = a1->EventPropertyInfoArray[a2].Flags;
  if ( (Flags & 1) != 0 )
  {
    if ( !a3 && a1->EventPropertyInfoArray[a2].count == 1 && (Flags & 0x24) == 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v5 = 1;
    if ( a1->EventPropertyInfoArray[a2].nonStructType.OutType )
    {
LABEL_7:
      InType = a1->EventPropertyInfoArray[a2].nonStructType.InType;
      v7 = InType + a1->EventPropertyInfoArray[a2].nonStructType.OutType;
      while ( InType != v7 )
      {
        if ( !TraceLogging::MetadataReader::TeiCheckRecurse(a1, InType, v5) )
          return 0;
        ++InType;
      }
      return 1;
    }
    return 0;
  }
  if ( !a3 )
    return 1;
  if ( a1->EventPropertyInfoArray[a2].nonStructType.InType )
  {
    if ( !a1->EventPropertyInfoArray[a2].count )
      return (a1->EventPropertyInfoArray[a2].Flags & 4) != 0;
    return 1;
  }
  return 0;
}
