/*
 * XREFs of OlmNotifyDeleteInterface @ 0x1C0093350
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1C0093330 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x1C0093424 (OlmDeactivateAfInterface.c)
 *     OlmRssUpdateTimers @ 0x1C00A4A88 (OlmRssUpdateTimers.c)
 *     OlmSearchInterface @ 0x1C00A5110 (OlmSearchInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 v5; // rax
  KIRQL v6; // bl

  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterface(a2);
  if ( v5 )
  {
    OlmDeactivateAfInterface(v5, *(unsigned __int16 *)(a1 + 24));
    KeReleaseSpinLock(&InterfaceListLock, v4);
    v6 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    KeLowerIrql(v6);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
