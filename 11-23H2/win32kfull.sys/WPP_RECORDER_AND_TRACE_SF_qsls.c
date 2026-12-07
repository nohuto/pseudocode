/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qsls
 * Callers:
 *     xxxGetScrollBarInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qsls(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        const char *a12)
{
  _UNKNOWN **v12; // rax
  const char *v13; // rsi
  const char *v14; // rdi
  __int64 v15; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  const char *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  const char *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v12 = &retaddr;
  v13 = a10;
  v14 = a12;
  v15 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a12[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a12;
    if ( !a12 )
    {
      v21 = "NULL";
    }
    if ( a10 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a10[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a10;
    if ( !a10 )
    {
      v24 = "NULL";
    }
    LODWORD(v12) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_bd7b9e3ad8963c03447c8597d2db5bb0_Traceguids,
                     10LL,
                     &a9,
                     8LL,
                     v24,
                     v23,
                     &a11,
                     4LL,
                     v21,
                     v20,
                     0LL);
  }
  if ( a3 )
  {
    if ( v14 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v14[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    if ( !v14 )
    {
      v14 = "NULL";
    }
    if ( v13 )
    {
      do
      {
        ++v15;
      }
      while ( v13[v15] );
      v27 = v15 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    if ( !v13 )
    {
      v13 = "NULL";
    }
    LODWORD(v12) = WppAutoLogTrace(
                     a4,
                     4u,
                     9u,
                     (LPGUID)&WPP_bd7b9e3ad8963c03447c8597d2db5bb0_Traceguids,
                     0xAu,
                     &a9,
                     8LL,
                     v13,
                     v27,
                     &a11,
                     4LL,
                     v14,
                     v26,
                     0LL);
  }
  return (int)v12;
}
