/*
 * XREFs of WPP_RECORDER_SF_ddsdd
 * Callers:
 *     ValidatePssSymmetry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ddsdd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v12; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  const char *v14; // [rsp+D8h] [rbp+40h]
  __int64 v15; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  va_list va2; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v6 = v14;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v14 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v14[v9] );
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      60LL,
      &a6,
      4LL,
      (__int64 *)va);
  }
  if ( v6 )
  {
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !v6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
           0x3Cu,
           &a6,
           4LL,
           va,
           4LL,
           v6,
           v10,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
