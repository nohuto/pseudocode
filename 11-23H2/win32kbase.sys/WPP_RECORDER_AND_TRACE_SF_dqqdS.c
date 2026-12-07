/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqqdS
 * Callers:
 *     RIMHandleTTMDeviceArrival
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_dqqdS(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char a10,
        int a11,
        char a12,
        const wchar_t *a13)
{
  const wchar_t *v13; // rbx
  void (__fastcall **v14)(unsigned __int64); // rax
  PVOID v15; // rbp
  __int64 v16; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  const wchar_t *v21; // rax
  __int64 v22; // rdi
  int v24; // [rsp+80h] [rbp-38h] BYREF
  void (__fastcall **v25)(unsigned __int64); // [rsp+88h] [rbp-30h] BYREF

  v13 = a13;
  v14 = &off_1C023A448;
  v15 = gRimLog;
  v16 = -1LL;
  v25 = &off_1C023A448;
  v24 = 2;
  if ( a2 )
  {
    if ( a13 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a13[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v20 = 10LL;
    }
    v21 = a13;
    if ( !a13 )
    {
      v21 = L"NULL";
    }
    LODWORD(v14) = pfnWppTraceMessage(
                     a1,
                     43LL,
                     &WPP_520c372abf713e449e1c94695c528942_Traceguids,
                     10LL,
                     &v24,
                     4LL,
                     &a10,
                     8LL,
                     &v25,
                     8LL,
                     &a12,
                     4LL,
                     v21,
                     v20,
                     0LL);
  }
  if ( a3 )
  {
    if ( v13 )
    {
      do
      {
        ++v16;
      }
      while ( v13[v16] );
      v22 = 2 * v16 + 2;
    }
    else
    {
      v22 = 10LL;
    }
    if ( !v13 )
    {
      v13 = L"NULL";
    }
    LODWORD(v14) = WppAutoLogTrace(
                     v15,
                     4u,
                     1u,
                     (LPGUID)&WPP_520c372abf713e449e1c94695c528942_Traceguids,
                     0xAu,
                     &v24,
                     4LL,
                     &a10,
                     8LL,
                     &v25,
                     8LL,
                     &a12,
                     4LL,
                     v13,
                     v22,
                     0LL);
  }
  return (int)v14;
}
