/*
 * XREFs of OlmNotifyDetachAf @ 0x1C01325EC
 * Callers:
 *     TcpDetachAf @ 0x1C01436C0 (TcpDetachAf.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x1C0093424 (OlmDeactivateAfInterface.c)
 */

void __fastcall OlmNotifyDetachAf(__int16 a1)
{
  PVOID *v1; // rbx
  KIRQL v3; // di
  __int64 *v4; // rcx

  v1 = (PVOID *)InterfaceList;
  ExAcquireFastMutex(&InterfaceListMutex);
  v3 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  while ( v1 != &InterfaceList )
  {
    v4 = (__int64 *)v1;
    v1 = (PVOID *)*v1;
    OlmDeactivateAfInterface(v4, a1);
  }
  KeReleaseSpinLock(&InterfaceListLock, v3);
  ExReleaseFastMutex(&InterfaceListMutex);
}
