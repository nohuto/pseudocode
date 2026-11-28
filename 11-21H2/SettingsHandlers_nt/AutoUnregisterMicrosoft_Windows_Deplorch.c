/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1802308A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_18032BB80 = 0;
      byte_18032BB88 = 0;
      qword_18032BB68 = 0LL;
      if ( word_18032BB8A )
        memset_0(off_18032BB90, 0, 4LL * (((unsigned __int16)word_18032BB8A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
