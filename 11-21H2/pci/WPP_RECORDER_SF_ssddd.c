/*
 * XREFs of WPP_RECORDER_SF_ssddd @ 0x1C002A40C
 * Callers:
 *     PciEvaluateDsdForPropertyEx @ 0x1C00496B0 (PciEvaluateDsdForPropertyEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_ssddd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7,
        ...)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  const char *v9; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // r9
  __int64 v14; // r8
  __int64 v15; // r8
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  int v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+D8h] [rbp+40h] BYREF
  va_list va; // [rsp+D8h] [rbp+40h]
  va_list va1; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v21 = va_arg(va1, _QWORD);
  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a7[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a7;
    if ( !a7 )
      v13 = "NULL";
    if ( a6 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
      v16 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
      35LL,
      v16,
      v15,
      v13,
      v12,
      (__int64 *)va,
      4LL,
      va1);
  }
  if ( a7 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a7[v17] );
  }
  if ( !a7 )
    v7 = "NULL";
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v18 = v8 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !a6 )
    v9 = "NULL";
  LOWORD(v20) = 35;
  return WppAutoLogTrace(a1, 2LL, 5LL, &WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids, v20, v9, v18, v7);
}
