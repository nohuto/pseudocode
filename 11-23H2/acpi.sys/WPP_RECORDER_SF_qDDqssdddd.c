/*
 * XREFs of WPP_RECORDER_SF_qDDqssdddd
 * Callers:
 *     ACPIThermalDeviceControl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qDDqssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11,
        ...)
{
  const char *v11; // rsi
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v21; // [rsp+150h] [rbp+7Fh] BYREF
  va_list va; // [rsp+150h] [rbp+7Fh]
  __int64 v23; // [rsp+158h] [rbp+87h] BYREF
  va_list va1; // [rsp+158h] [rbp+87h]
  __int64 v25; // [rsp+160h] [rbp+8Fh] BYREF
  va_list va2; // [rsp+160h] [rbp+8Fh]
  va_list va3; // [rsp+168h] [rbp+97h] BYREF

  va_start(va3, a11);
  va_start(va2, a11);
  va_start(va1, a11);
  va_start(va, a11);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v11 = a10;
  v12 = a11;
  v13 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a11[v15] );
    }
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids);
  }
  if ( v12 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v12[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v13;
    }
    while ( v11[v13] );
    v19 = v13 + 1;
  }
  else
  {
    v19 = 5LL;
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
           0xCu,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v11,
           v19,
           v12,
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
