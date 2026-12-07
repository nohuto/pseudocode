/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sscc
 * Callers:
 *     _anonymous_namespace_::IsMouseButtonSwapped
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_sscc(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        const char *a9,
        const char *a10,
        ...)
{
  _UNKNOWN **v10; // rax
  const char *v11; // rsi
  const char *v12; // rdi
  __int64 v13; // rbx
  PVOID v14; // r14
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+58h] BYREF
  va_list va; // [rsp+E0h] [rbp+58h]
  va_list va1; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v23 = va_arg(va1, _QWORD);
  v10 = &retaddr;
  v11 = a9;
  v12 = a10;
  v13 = -1LL;
  v14 = gBaseLog;
  if ( a2 )
  {
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
    }
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a9[v17] );
    }
    LODWORD(v10) = pfnWppTraceMessage(a1, 43LL, &WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
  }
  if ( a3 )
  {
    if ( a10 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a10[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    if ( !a10 )
    {
      v12 = "NULL";
    }
    if ( a9 )
    {
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v20 = v13 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    if ( !a9 )
    {
      v11 = "NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(
                     v14,
                     4u,
                     6u,
                     (LPGUID)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids,
                     0xBu,
                     v11,
                     v20,
                     v12,
                     v19,
                     va,
                     1LL,
                     va1,
                     1LL,
                     0LL);
  }
  return (int)v10;
}
