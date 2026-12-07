/*
 * XREFs of WheapLogPolicyTelemetry
 * Callers:
 *     WheapCommitPolicy
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 */

void WheapLogPolicyTelemetry()
{
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-40h] BYREF
  int v1; // [rsp+40h] [rbp-20h]
  char v2; // [rsp+44h] [rbp-1Ch]
  char v3; // [rsp+45h] [rbp-1Bh]
  char v4; // [rsp+46h] [rbp-1Ah]
  int v5; // [rsp+47h] [rbp-19h]
  int v6; // [rsp+4Bh] [rbp-15h]
  int v7; // [rsp+4Fh] [rbp-11h]

  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  v1 = WheaRegistryKeysPresent;
  v2 = WheapPolicyDisableOffline;
  v3 = WheapPolicyMemPersistOffline;
  v4 = WheapPolicyMemPfaDisable;
  v5 = WheapPolicyMemPfaPageCount;
  v6 = WheapPolicyMemPfaThreshold;
  Entry.Header.Signature = 1733060695;
  v7 = WheapPolicyMemPfaTimeout / 0x989680uLL;
  Entry.Header.Version = 1;
  Entry.Header.Length = 51;
  Entry.Header.Id = WheaEventLogEntryIdPFAMemoryPolicy;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 19;
  WheaLogInternalEvent(&Entry);
}
