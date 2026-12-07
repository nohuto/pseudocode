/*
 * XREFs of WPP_RECORDER_SF_qqssdddd
 * Callers:
 *     ACPIThermalCancelRequest
 *     ACPIThermalCompletePendingIrps
 *     ACPIThermalDeviceControl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qqssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        const char *a9,
        ...)
{
  const char *v9; // rsi
  __int64 v10; // rbx
  const char *v11; // rdi
  __int64 v14; // r8
  __int64 v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v21; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va; // [rsp+120h] [rbp+6Fh]
  __int64 v23; // [rsp+128h] [rbp+77h] BYREF
  va_list va1; // [rsp+128h] [rbp+77h]
  __int64 v25; // [rsp+130h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+7Fh]
  va_list va3; // [rsp+138h] [rbp+87h] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v9 = a8;
  v10 = -1LL;
  v11 = a9;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a9 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a9[v14] );
    }
    if ( a8 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a8[v15] );
    }
    v16 = a8;
    if ( !a8 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      8LL,
      v16);
  }
  if ( v11 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v11[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v19 = v10 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           8LL,
           v9,
           v19,
           v11,
           v18,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
