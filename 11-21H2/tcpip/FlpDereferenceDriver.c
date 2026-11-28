/*
 * XREFs of FlpDereferenceDriver @ 0x1C01AF308
 * Callers:
 *     Fl6tStart @ 0x1C00BF0E0 (Fl6tStart.c)
 *     Fl68Start @ 0x1C00BF450 (Fl68Start.c)
 *     Fl48Start @ 0x1C00BF4F0 (Fl48Start.c)
 *     FlRdmaStart @ 0x1C00BF620 (FlRdmaStart.c)
 *     Fl68Wait @ 0x1C01B7D20 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01B7E00 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01B7ED0 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01B80C0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01B8BA0 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01B8C00 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01B9690 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0247F28 (FlCleanup.c)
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
