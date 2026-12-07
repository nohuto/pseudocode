/*
 * XREFs of WPP_RECORDER_SF_ddqssdddd
 * Callers:
 *     ACPIThermalUpdateTemperature
 *     ACPIThermalWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ddqssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10,
        ...)
{
  __int64 v10; // rbx
  const char *v11; // rsi
  const char *v13; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // r8
  __int64 v19; // rcx
  const char *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v25; // [rsp+138h] [rbp+77h] BYREF
  va_list va; // [rsp+138h] [rbp+77h]
  __int64 v27; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+140h] [rbp+7Fh]
  __int64 v29; // [rsp+148h] [rbp+87h] BYREF
  va_list va2; // [rsp+148h] [rbp+87h]
  va_list va3; // [rsp+150h] [rbp+8Fh] BYREF

  va_start(va3, a10);
  va_start(va2, a10);
  va_start(va1, a10);
  va_start(va, a10);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v29 = va_arg(va3, _QWORD);
  v10 = -1LL;
  v11 = a9;
  v13 = a10;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a10;
    if ( !a10 )
    {
      v18 = "NULL";
    }
    if ( a9 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a9[v19] );
      v15 = v19 + 1;
    }
    v20 = a9;
    if ( !a9 )
    {
      v20 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      v20,
      v15,
      v18,
      v17,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  if ( v13 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v13[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v10;
    }
    while ( v11[v10] );
    v23 = v10 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v11,
           v23,
           v13,
           v22,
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
