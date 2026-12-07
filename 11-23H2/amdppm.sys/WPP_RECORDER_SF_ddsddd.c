/*
 * XREFs of WPP_RECORDER_SF_ddsddd
 * Callers:
 *     ValidatePssSymmetry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ddsddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        ...)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v14; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  __int64 v16; // [rsp+F8h] [rbp+50h] BYREF
  va_list va1; // [rsp+F8h] [rbp+50h]
  va_list va2; // [rsp+100h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a8[v11] );
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      61LL,
      &a6,
      4LL,
      &a7);
  }
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v12 = v9 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
           0x3Du,
           &a6,
           4LL,
           &a7,
           4LL,
           v8,
           v12,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
