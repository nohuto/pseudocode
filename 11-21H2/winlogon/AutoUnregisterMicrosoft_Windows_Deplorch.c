/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x14003AE40
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400C6770 = 0;
      byte_1400C6778 = 0;
      qword_1400C6758 = 0LL;
      if ( word_1400C677A )
        memset_0(off_1400C6780, 0, 4LL * (((unsigned __int16)word_1400C677A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
