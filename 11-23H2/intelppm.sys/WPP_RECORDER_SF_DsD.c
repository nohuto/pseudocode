/*
 * XREFs of WPP_RECORDER_SF_DsD
 * Callers:
 *     ValidateAcpi_PSD_TSD
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DsD(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v9; // rdx
  const char *v10; // rcx
  __int64 v11; // rbx
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const char *v15; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const char *);
  v5 = v15;
  v6 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v15 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v15[v9] );
    }
    v10 = v15;
    if ( !v15 )
    {
      v10 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      v10);
  }
  if ( v5 )
  {
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( !v5 )
  {
    v5 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
           a4,
           va,
           4LL,
           v5,
           v11,
           va1,
           4LL,
           0LL);
}
