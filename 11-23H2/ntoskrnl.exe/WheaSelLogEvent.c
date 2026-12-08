/*
 * XREFs of WheaSelLogEvent
 * Callers:
 *     WheaLogInternalEvent
 * Callees:
 *     WheapLogIpmiSELEvent
 *     WheaSelLogErrorPkt
 */

void __fastcall WheaSelLogEvent(PWHEA_EVENT_LOG_ENTRY Src)
{
  _WHEA_EVENT_LOG_ENTRY_FLAGS v1; // edx
  unsigned int *p_OwnerTag; // rcx
  int v4; // r8d
  unsigned int v5; // r8d
  size_t PayloadLength; // rdx
  PWHEA_EVENT_LOG_ENTRY v7; // rcx
  _WHEA_EVENT_LOG_ENTRY_ID Id; // ecx
  bool v9; // zf

  v1.0 = ($26E95845B33B84F42665E352BF23E268)Src->Header.Flags;
  if ( (*(_BYTE *)&v1.0 & 0x10) != 0 )
  {
    p_OwnerTag = &Src->Header.OwnerTag;
    if ( (*(_BYTE *)&v1.0 & 0x20) != 0 )
    {
      v4 = 6;
    }
    else
    {
      v5 = *p_OwnerTag << 16;
      if ( (*(_BYTE *)&v1.0 & 0x40) != 0 )
      {
        v4 = v5 | 7;
      }
      else
      {
        v4 = v5 | 1;
      }
    }
    PayloadLength = Src->Header.PayloadLength;
    *p_OwnerTag = 1280201291;
    v7 = Src + 1;
    goto LABEL_13;
  }
  Id = Src->Header.Id;
  if ( Id != WheaEventLogEntryIdStartedReportHwError )
  {
    PayloadLength = Src->Header.PayloadLength;
    if ( Id == WheaEventLogEntryIdSELBugCheckRecovery )
    {
      v7 = Src + 1;
      v4 = (Src->Header.OwnerTag << 16) | 8;
    }
    else
    {
      PayloadLength = (unsigned int)(PayloadLength + 32);
      v9 = Id == WheaEventLogEntryIdSELBugCheckInfo;
      v7 = Src;
      if ( v9 )
      {
        v4 = 9;
      }
      else
      {
        v4 = 0;
      }
    }
LABEL_13:
    WheapLogIpmiSELEvent(v7, PayloadLength, v4);
    return;
  }
  WheaSelLogErrorPkt((__int64)Src);
}
