/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sd
 * Callers:
 *     USBHwLogStartFailure
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_sd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const char *v10; // rdi
  __int64 v11; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rcx
  __int64 v18; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  va_list va; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a9[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a9;
    if ( !a9 )
    {
      v17 = "NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids,
                    44LL,
                    v17,
                    v16,
                    va,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v18 = v11 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    if ( !a9 )
    {
      v10 = "NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    0,
                    8u,
                    (LPGUID)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids,
                    0x2Cu,
                    v10,
                    v18,
                    va,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
