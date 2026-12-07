/*
 * XREFs of WPP_RECORDER_SF_DDDsii
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDDsii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // rax
  __int64 v13; // rbx
  __int64 v15; // [rsp+E8h] [rbp+40h] BYREF
  va_list va; // [rsp+E8h] [rbp+40h]
  const char *v17; // [rsp+F0h] [rbp+48h]
  __int64 v18; // [rsp+F8h] [rbp+50h] BYREF
  va_list va1; // [rsp+F8h] [rbp+50h]
  va_list va2; // [rsp+100h] [rbp+58h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v7 = v17;
  v8 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v17 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v17[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v17;
    if ( !v17 )
    {
      v12 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      53LL,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      v12,
      v11,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  }
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v7 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
           0x35u,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           v7,
           v13,
           va1,
           8LL,
           va2,
           8LL,
           0LL);
}
