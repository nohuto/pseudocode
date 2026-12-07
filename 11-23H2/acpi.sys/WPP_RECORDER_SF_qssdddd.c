/*
 * XREFs of WPP_RECORDER_SF_qssdddd
 * Callers:
 *     ACPIThermalRereadTemperature
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        const char *a8,
        ...)
{
  const char *v8; // rsi
  const char *v9; // rdi
  __int64 v10; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v21; // [rsp+100h] [rbp+48h] BYREF
  va_list va; // [rsp+100h] [rbp+48h]
  __int64 v23; // [rsp+108h] [rbp+50h] BYREF
  va_list va1; // [rsp+108h] [rbp+50h]
  __int64 v25; // [rsp+110h] [rbp+58h] BYREF
  va_list va2; // [rsp+110h] [rbp+58h]
  va_list va3; // [rsp+118h] [rbp+60h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v8 = a7;
  v9 = a8;
  v10 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
    }
    v13 = a8;
    if ( !a8 )
    {
      v13 = "NULL";
    }
    if ( a7 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a7[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a7;
    if ( !a7 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
      18LL,
      &a6,
      8LL,
      v16,
      v15,
      v13);
  }
  if ( v9 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v9[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  if ( v8 )
  {
    do
    {
      ++v10;
    }
    while ( v8[v10] );
    v19 = v10 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
           0x12u,
           &a6,
           8LL,
           v8,
           v19,
           v9,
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
