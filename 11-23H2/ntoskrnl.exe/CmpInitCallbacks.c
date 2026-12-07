/*
 * XREFs of CmpInitCallbacks
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     RtlInitUnicodeString
 *     RtlRaiseStatus
 */

_SLIST_HEADER *CmpInitCallbacks()
{
  _SLIST_HEADER *result; // rax

  CmpCallBackCount = 0;
  CmpCallbackListLock = 0LL;
  CmpContextListLock = 0LL;
  CallbackListDeleteEvent = 0LL;
  qword_140C14878 = (__int64)&CallbackListHead;
  CallbackListHead = (__int64)&CallbackListHead;
  RtlInitUnicodeString(&CmLegacyAltitude, L"425000");
  CmpCallbackCookie = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = &CmpCallbackContextSList;
  if ( ((unsigned __int8)&CmpCallbackContextSList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  CmpCallbackContextSList = 0LL;
  return result;
}
