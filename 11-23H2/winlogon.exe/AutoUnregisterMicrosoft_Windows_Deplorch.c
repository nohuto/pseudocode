/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400DE750 = 0;
      byte_1400DE758 = 0;
      qword_1400DE738 = 0LL;
      if ( word_1400DE75A )
      {
        memset_0(off_1400DE760, 0, 4LL * (((unsigned __int16)word_1400DE75A - 1) / 32 + 1));
      }
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
