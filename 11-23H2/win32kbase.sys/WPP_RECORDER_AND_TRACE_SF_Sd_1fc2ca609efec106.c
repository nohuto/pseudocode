/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Sd
 * Callers:
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDeviceNotifyUsingAsyncPnpWorkNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_Sd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        const wchar_t *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const wchar_t *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  const wchar_t *v18; // rcx
  bool v19; // zf
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  v15 = 10LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v17 = 10LL;
    }
    v18 = a9;
    if ( !a9 )
    {
      v18 = L"NULL";
    }
    LODWORD(v9) = pfnWppTraceMessage(
                    a1,
                    43LL,
                    &WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
                    MessageNumber,
                    v18,
                    v17,
                    va,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    v19 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v15 = 2 * v11 + 2;
      v19 = a9 == 0LL;
    }
    if ( v19 )
    {
      v10 = L"NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    4u,
                    1u,
                    (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
                    MessageNumber,
                    v10,
                    v15,
                    va,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
