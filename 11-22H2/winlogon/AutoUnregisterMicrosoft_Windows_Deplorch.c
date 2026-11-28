/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140039DA0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400DD750 = 0;
      byte_1400DD758 = 0;
      qword_1400DD738 = 0LL;
      if ( word_1400DD75A )
        memset_0(off_1400DD760, 0, 4LL * (((unsigned __int16)word_1400DD75A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
