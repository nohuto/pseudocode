/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180001D00
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001DC0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_RecordCachedUsage @ 0x180012BCC (wil_details_RecordCachedUsage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int *Ptr; // rbp
  unsigned int *v6; // rbx
  const char *v7; // [rsp+20h] [rbp-8h]

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 1;
    AcquireSRWLockExclusive(a2 + 1);
    Ptr = (unsigned int *)a2[7].Ptr;
    v6 = (unsigned int *)a2[6].Ptr;
    if ( (unsigned __int64)((char *)Ptr - (char *)v6) >= 0x10 )
    {
      while ( v6 != Ptr )
      {
        wil_details_RecordCachedUsage((wil::details *)*v6);
        v6 += 4;
      }
      a2[7].Ptr = a2[6].Ptr;
      wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v7);
    }
    LOBYTE(a2[3].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
