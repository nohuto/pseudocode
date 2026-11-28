/*
 * XREFs of OlmNotifyDeleteInterface @ 0x1C008A880
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1C008A860 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x1C008A92C (OlmDeactivateAfInterface.c)
 *     OlmSearchInterface @ 0x1C009BCD4 (OlmSearchInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 v5; // rax

  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterface(a2);
  if ( v5 )
    OlmDeactivateAfInterface(v5, *(unsigned __int16 *)(a1 + 24));
  KeReleaseSpinLock(&InterfaceListLock, v4);
  ExReleaseFastMutex(&InterfaceListMutex);
}
