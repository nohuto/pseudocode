/*
 * XREFs of ?PortSignaledCallback@ServerPorts@CoreMessagingK@@CAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 */

void __fastcall CoreMessagingK::ServerPorts::PortSignaledCallback(
        PVOID CallbackContext,
        PVOID Argument1,
        PVOID Argument2)
{
  struct CoreMessagingK::ServerPortInfo *i; // rcx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  CoreMessagingK::EntryLock::Acquire(&v5, 1539);
  for ( i = CoreMessagingK::ServerPorts::s_PortInfos; i; i = (struct CoreMessagingK::ServerPortInfo *)*((_QWORD *)i + 6) )
  {
    if ( Argument1 == *((PVOID *)i + 1) )
    {
      CoreMessagingK::ServerPorts::DrainPort((HANDLE *)i);
      break;
    }
  }
  if ( v5 )
  {
    KeReleaseMutex(Mutex, 0);
  }
}
