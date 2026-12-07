/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qds
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        const char *a11)
{
  const char *v11; // rdi
  __int64 v12; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  __int64 v19; // rbx

  v11 = a11;
  v12 = -1LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a11[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a11;
    if ( !a11 )
    {
      v18 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      21LL,
      &a9,
      8LL,
      &a10,
      4LL,
      v18,
      v17,
      0LL);
  }
  if ( a3 )
  {
    if ( v11 )
    {
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v19 = v12 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    if ( !v11 )
    {
      v11 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      5u,
      7u,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      0x15u,
      &a9,
      8LL,
      &a10,
      4LL,
      v11,
      v19,
      0LL);
  }
}
