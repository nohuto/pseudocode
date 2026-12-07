/*
 * XREFs of ?SignalStartWerSvc@@YAJXZ
 * Callers:
 *     ?WersvcSendMessage@@YAJPEB_WPEAU_WERSVC_MSG@@1K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 SignalStartWerSvc(void)
{
  unsigned int v0; // ebx
  int v1; // edi
  int Buffer; // [rsp+40h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-20h] BYREF

  v0 = 0;
  v1 = 0;
  if ( ZwQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &Buffer, 4u) >= 0
    && Buffer )
  {
    v1 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  EventDescriptor = 0LL;
  if ( !EtwEventWriteNoRegistration(&`SignalStartWerSvc'::`2'::WerSvcTriggerGuid, &EventDescriptor, 0, 0LL) )
  {
    ++v1;
  }
  if ( !v1 )
  {
    return (unsigned int)-1073741696;
  }
  return v0;
}
