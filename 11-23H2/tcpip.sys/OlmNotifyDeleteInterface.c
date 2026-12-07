/*
 * XREFs of OlmNotifyDeleteInterface
 * Callers:
 *     TcpNlClientDeleteInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     OlmDeactivateAfInterface
 *     OlmSearchInterface
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, int a2)
{
  KIRQL v4; // di
  __int64 *v5; // rax

  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = (__int64 *)OlmSearchInterface(a2);
  if ( v5 )
  {
    OlmDeactivateAfInterface(v5, *(_WORD *)(a1 + 24));
  }
  KeReleaseSpinLock(&InterfaceListLock, v4);
  ExReleaseFastMutex(&InterfaceListMutex);
}
