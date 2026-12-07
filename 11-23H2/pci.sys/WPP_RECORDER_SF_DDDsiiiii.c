/*
 * XREFs of WPP_RECORDER_SF_DDDsiiiii
 * Callers:
 *     PciBridgeRevalidateSpreadResources
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDDsiiiii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        char a10,
        ...)
{
  const char *v10; // rdi
  __int64 v11; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  const char *v15; // rax
  __int64 v16; // rbx
  __int64 v18; // [rsp+138h] [rbp+77h] BYREF
  va_list va; // [rsp+138h] [rbp+77h]
  __int64 v20; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+140h] [rbp+7Fh]
  __int64 v22; // [rsp+148h] [rbp+87h] BYREF
  va_list va2; // [rsp+148h] [rbp+87h]
  va_list va3; // [rsp+150h] [rbp+8Fh] BYREF

  va_start(va3, a10);
  va_start(va2, a10);
  va_start(va1, a10);
  va_start(va, a10);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v10 = a9;
  v11 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a9 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a9;
    if ( !a9 )
    {
      v15 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v15,
      v14,
      &a10,
      8LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      8LL,
      va3,
      8LL,
      0LL);
  }
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v16 = v11 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
           0x29u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v10,
           v16,
           &a10,
           8LL,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
