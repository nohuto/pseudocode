/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180001CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z @ 0x180001930 (-wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001DA0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rsi
  void (*v5)(unsigned int, unsigned int, unsigned int, const char *); // r8
  unsigned int *Ptr; // rbp
  struct wil_details_FeatureReportingCache **v7; // rbx
  const char *v8; // [rsp+20h] [rbp-8h]

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 1;
    AcquireSRWLockExclusive(a2 + 1);
    Ptr = (unsigned int *)a2[7].Ptr;
    v7 = (struct wil_details_FeatureReportingCache **)a2[6].Ptr;
    if ( (unsigned __int64)((char *)Ptr - (char *)v7) >= 0x10 )
    {
      while ( v7 != (struct wil_details_FeatureReportingCache **)Ptr )
      {
        wil_details_RecordCachedUsage((wil::details *)*(unsigned int *)v7, v7[1], v5);
        v7 += 2;
      }
      a2[7].Ptr = a2[6].Ptr;
      wil::details::WilApi_RecordFeatureUsage(0LL, 0xFEu, 0, 0, v8);
    }
    LOBYTE(a2[3].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
