/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     wil_details_RecordCachedUsage
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int *Ptr; // rbp
  unsigned int *v6; // rbx

  if ( LOBYTE(Context->Ptr) )
  {
    v4 = Context + 1;
    AcquireSRWLockExclusive(Context + 1);
    Ptr = (unsigned int *)Context[7].Ptr;
    v6 = (unsigned int *)Context[6].Ptr;
    if ( (unsigned __int64)((char *)Ptr - (char *)v6) >= 0x10 )
    {
      while ( v6 != Ptr )
      {
        wil_details_RecordCachedUsage((wil::details *)*v6, *((_QWORD *)v6 + 1));
        v6 += 4;
      }
      Context[7].Ptr = Context[6].Ptr;
      wil::details::WilApi_RecordFeatureUsage(0LL);
    }
    LOBYTE(Context[3].Ptr) = 0;
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
}
