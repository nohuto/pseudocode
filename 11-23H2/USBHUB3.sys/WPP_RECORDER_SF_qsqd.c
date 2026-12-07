/*
 * XREFs of WPP_RECORDER_SF_qsqd
 * Callers:
 *     HUBMISC_WaitForSignal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qsqd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rdx
  const char *v10; // rcx
  __int64 v11; // rbx
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const char *v15; // [rsp+B0h] [rbp+38h]
  __int64 v16; // [rsp+B8h] [rbp+40h] BYREF
  va_list va1; // [rsp+B8h] [rbp+40h]
  va_list va2; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v5 = "NULL";
  v6 = (__int64)v15;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v15 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v15[v9] );
    }
    v10 = "NULL";
    if ( v15 )
    {
      v10 = v15;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      86LL,
      (__int64 *)va,
      8LL,
      v10);
  }
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( *(_BYTE *)(v6 + v7) );
    v11 = v7 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( v6 )
  {
    v5 = (const char *)v6;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
           0x56u,
           va,
           8LL,
           v5,
           v11,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
