/*
 * XREFs of FlpDereferenceDriver @ 0x1C01B9C28
 * Callers:
 *     Fl68Start @ 0x1C00CAC90 (Fl68Start.c)
 *     FlRdmaStart @ 0x1C00CAD30 (FlRdmaStart.c)
 *     Fl48Start @ 0x1C00CADC0 (Fl48Start.c)
 *     Fl6tStart @ 0x1C00CAE60 (Fl6tStart.c)
 *     Fl68Wait @ 0x1C01C2770 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01C2850 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01C2920 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01C2AE0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01C3580 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01C35E0 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01C4090 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C02520AC (FlCleanup.c)
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  return result;
}
