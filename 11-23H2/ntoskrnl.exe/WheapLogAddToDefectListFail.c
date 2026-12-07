/*
 * XREFs of WheapLogAddToDefectListFail
 * Callers:
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void WheapLogAddToDefectListFail()
{
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF

  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  Entry.Header.PayloadLength = 0;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  Entry.Header.Length = 32;
  Entry.Header.Id = WheaEventLogEntryIdFailedAddToDefectList;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  WheaLogInternalEvent(&Entry);
}
