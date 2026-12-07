/*
 * XREFs of KiBugCheckProgressCpusFrozen
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void __fastcall KiBugCheckProgressCpusFrozen(char a1)
{
  __int64 v1; // rdx
  struct _KPRCB *v2; // r8
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    while ( 1 )
    {
      v2 = (struct _KPRCB *)KiProcessorBlock[v1];
      if ( v2 != KeGetCurrentPrcb() && (v2->IpiFrozen & 0xF) != 2 )
      {
        break;
      }
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= (unsigned int)KeNumberProcessors_0 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 32;
    Entry.Header.PayloadLength = 0;
    Entry.Header.Id = WheaEventLogEntryIdCpusFrozen;
    Entry.Header.OwnerTag = (a1 != 0) - 2147483552;
    Entry.Header.Flags.AsULONG = 24;
    WheaLogInternalEvent(&Entry);
  }
}
