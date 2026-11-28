/*
 * XREFs of WPP_RECORDER_SF_ssd @ 0x1C0004DBC
 * Callers:
 *     PciEvaluateDsdForPropertyEx @ 0x1C004C784 (PciEvaluateDsdForPropertyEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_ssd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7,
        ...)
{
  const char *v7; // rsi
  __int64 v8; // rbx
  const char *v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v14; // r8
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  const char *v19; // rcx
  int v20; // [rsp+20h] [rbp-58h]
  va_list va; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = a6;
  v8 = -1LL;
  v9 = a7;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a7 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a7[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a7;
    if ( !a7 )
      v16 = "NULL";
    if ( a6 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a6[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a6;
    if ( !a6 )
      v19 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
      34LL,
      v19,
      v18,
      v16,
      v15,
      va,
      4LL,
      0LL);
  }
  if ( a7 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a7[v11] );
  }
  if ( !a7 )
    v9 = "NULL";
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v12 = v8 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a6 )
    v7 = "NULL";
  LOWORD(v20) = 34;
  return WppAutoLogTrace(a1, 4LL, 5LL, &WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids, v20, v7, v12, v9);
}
