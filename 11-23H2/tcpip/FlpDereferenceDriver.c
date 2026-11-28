/*
 * XREFs of FlpDereferenceDriver @ 0x1C01BAAD8
 * Callers:
 *     Fl68Start @ 0x1C00CB5C0 (Fl68Start.c)
 *     FlRdmaStart @ 0x1C00CB660 (FlRdmaStart.c)
 *     Fl48Start @ 0x1C00CB6F0 (Fl48Start.c)
 *     Fl6tStart @ 0x1C00CB790 (Fl6tStart.c)
 *     Fl68Wait @ 0x1C01C3620 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01C3700 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01C37D0 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C01C3990 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01C4430 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01C4490 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C01C4F40 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C02530AC (FlCleanup.c)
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
