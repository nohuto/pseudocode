/*
 * XREFs of ObCleanupSiloState
 * Callers:
 *     ObShutdownSystem
 *     PspDeleteExternalServerSiloState
 *     PspDeleteServerSiloGlobals
 * Callees:
 *     ObDereferenceDeviceMap
 */

void __fastcall ObCleanupSiloState(volatile __int64 *a1)
{
  __int64 v1; // rcx

  v1 = _InterlockedExchange64(a1, 0LL);
  if ( v1 )
  {
    ObDereferenceDeviceMap((volatile signed __int64 *)(v1 & 0xFFFFFFFFFFFFFFF0uLL), (v1 & 0xF) + 1);
  }
}
