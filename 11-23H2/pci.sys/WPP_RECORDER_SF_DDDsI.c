/*
 * XREFs of WPP_RECORDER_SF_DDDsI
 * Callers:
 *     PciScanBus
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDDsI(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const char *v11; // rax
  __int64 v12; // rbx
  __int64 v14; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v16; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  const char *v18; // [rsp+D0h] [rbp+48h]
  va_list va2; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, const char *);
  v6 = v18;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v18 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v18[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v18;
    if ( !v18 )
    {
      v11 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      14LL,
      &a6,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      v11,
      v10,
      va2,
      8LL,
      0LL);
  }
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !v6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
           0xEu,
           &a6,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           v6,
           v12,
           va2,
           8LL,
           0LL);
}
