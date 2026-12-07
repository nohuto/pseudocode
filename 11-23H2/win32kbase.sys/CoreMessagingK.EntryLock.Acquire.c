/*
 * XREFs of ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 * Callers:
 *     ?PortSignaledCallback@ServerPorts@CoreMessagingK@@CAXPEAX00@Z
 *     CoreMsgCreatePort
 *     CoreMsgObjectCallout
 *     CoreMsgOpenConnection
 *     CoreMsgSend
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 */

NTSTATUS __fastcall CoreMessagingK::EntryLock::Acquire(_BYTE *a1, int a2)
{
  NTSTATUS result; // eax

  if ( !CoreMessagingK::EntryLock::s_Initialized )
  {
    CoreMessagingK::Runtime::BugCheck(a2, 0LL, 0LL);
  }
  result = KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  *a1 = 1;
  return result;
}
