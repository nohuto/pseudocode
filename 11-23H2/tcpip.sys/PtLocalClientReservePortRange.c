/*
 * XREFs of PtLocalClientReservePortRange
 * Callers:
 *     PtClientReservePortRange
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_SF_
 */

__int64 __fastcall PtLocalClientReservePortRange(__int64 a1, _QWORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx

  *a2 = 0LL;
  *a3 = 0;
  if ( ExAcquireRundownProtection(&RunRef) )
  {
    v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, __int64, _QWORD *))ProviderDispatch)(
           NmrBindingHandle,
           *(unsigned int *)(a1 + 8),
           *(unsigned int *)(a1 + 4),
           a1,
           a2);
    ExReleaseRundownProtection(&RunRef);
    return v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    }
    return 3221225635LL;
  }
}
