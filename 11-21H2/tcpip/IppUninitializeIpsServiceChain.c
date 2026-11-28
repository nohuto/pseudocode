/*
 * XREFs of IppUninitializeIpsServiceChain @ 0x1C018A544
 * Callers:
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01705A0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeIpsServiceChain(__int64 a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v1; // rbx

  v1 = *(PEX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 96);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    ExFreeCacheAwareRundownProtection(v1[2]);
    ExFreePoolWithTag(v1, 0x70535049u);
  }
}
