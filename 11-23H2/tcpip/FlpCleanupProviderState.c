/*
 * XREFs of FlpCleanupProviderState @ 0x1C01BAA90
 * Callers:
 *     Fl68Cleanup @ 0x1C01C3590 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1C01C3670 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1C01C3750 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1C01C3900 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1C01C44C0 (FlRdmaCleanup.c)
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
