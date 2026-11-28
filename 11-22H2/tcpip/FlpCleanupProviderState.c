/*
 * XREFs of FlpCleanupProviderState @ 0x1C01B9BE0
 * Callers:
 *     Fl68Cleanup @ 0x1C01C26E0 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1C01C27C0 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1C01C28A0 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1C01C2A50 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1C01C3610 (FlRdmaCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpCleanupProviderState(__int64 a1)
{
  if ( *(_BYTE *)a1 )
  {
    NetioFreeStackBlock(*(_QWORD *)(a1 + 648), 1112763462LL);
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 512));
  }
}
