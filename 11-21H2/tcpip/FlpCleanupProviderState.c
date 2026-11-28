/*
 * XREFs of FlpCleanupProviderState @ 0x1C01AF2C0
 * Callers:
 *     Fl68Cleanup @ 0x1C01B7C90 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1C01B7D70 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1C01B7E50 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1C01B8030 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1C01B8C30 (FlRdmaCleanup.c)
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
