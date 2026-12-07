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
      dword_180823120 = 0;
      byte_180823128 = 0;
      qword_180823108 = 0LL;
      if ( word_18082312A )
      {
        memset_0(off_180823130, 0, 4LL * (((unsigned __int16)word_18082312A - 1) / 32 + 1));
      }
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
