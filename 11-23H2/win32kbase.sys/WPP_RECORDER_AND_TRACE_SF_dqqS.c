/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqqS
 * Callers:
 *     rimOnPnpArrived
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_dqqS(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        int a8,
        char a9,
        char a10,
        char a11,
        const wchar_t *a12)
{
  const wchar_t *v12; // rbx
  __int64 v13; // rdi
  PVOID v14; // r15
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  const wchar_t *v20; // rcx
  bool v21; // zf

  v12 = a12;
  v13 = -1LL;
  v14 = gRimLog;
  v17 = 10LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a12[v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v19 = 10LL;
    }
    v20 = a12;
    if ( !a12 )
    {
      v20 = L"NULL";
    }
    pfnWppTraceMessage(
      a1,
      43LL,
      &WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
      MessageNumber,
      &a9,
      4LL,
      &a10,
      8LL,
      &a11,
      8LL,
      v20,
      v19,
      0LL);
  }
  if ( a3 )
  {
    v21 = v12 == 0LL;
    if ( v12 )
    {
      do
      {
        ++v13;
      }
      while ( v12[v13] );
      v17 = 2 * v13 + 2;
      v21 = v12 == 0LL;
    }
    if ( v21 )
    {
      v12 = L"NULL";
    }
    WppAutoLogTrace(
      v14,
      4u,
      1u,
      (LPGUID)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
      MessageNumber,
      &a9,
      4LL,
      &a10,
      8LL,
      &a11,
      8LL,
      v12,
      v17,
      0LL);
  }
}
