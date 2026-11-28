/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1800D6960
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_180754100 = 0;
      byte_180754108 = 0;
      qword_1807540E8 = 0LL;
      if ( word_18075410A )
        memset_0(off_180754110, 0, 4LL * (((unsigned __int16)word_18075410A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
