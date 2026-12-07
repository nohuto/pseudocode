/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qslsl
 * Callers:
 *     xxxShowScrollBar
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_qslsl(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  _UNKNOWN **v8; // rax
  const char *v9; // rsi
  const char *v10; // rdi
  __int64 v11; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  __int64 v21; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  const char *v23; // [rsp+E8h] [rbp+50h]
  __int64 v24; // [rsp+F0h] [rbp+58h] BYREF
  va_list va1; // [rsp+F0h] [rbp+58h]
  const char *v26; // [rsp+F8h] [rbp+60h]
  va_list va2; // [rsp+100h] [rbp+68h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v21 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, const char *);
  v8 = &retaddr;
  v9 = v23;
  v10 = v26;
  v11 = -1LL;
  if ( a2 )
  {
    if ( v26 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v26[v14] );
    }
    if ( v23 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v23[v15] );
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_901265b9b681362ce7e97d2f77d4cfcc_Traceguids);
  }
  if ( a3 )
  {
    if ( v10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v10[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !v10 )
    {
      v10 = "NULL";
    }
    if ( v9 )
    {
      do
      {
        ++v11;
      }
      while ( v9[v11] );
      v18 = v11 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    if ( !v9 )
    {
      v9 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    9u,
                    (LPGUID)&WPP_901265b9b681362ce7e97d2f77d4cfcc_Traceguids,
                    0xAu,
                    va,
                    8LL,
                    v9,
                    v18,
                    va1,
                    4LL,
                    v10,
                    v17,
                    va2,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
