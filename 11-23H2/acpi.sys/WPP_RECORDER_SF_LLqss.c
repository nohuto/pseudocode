/*
 * XREFs of WPP_RECORDER_SF_LLqss
 * Callers:
 *     ACPIBuildProcessDeviceFailure
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessThermalZoneFailure
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rsi
  __int64 v11; // rbx
  const char *v12; // rdi
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx

  v10 = a9;
  v11 = -1LL;
  v12 = a10;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
    }
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a9[v17] );
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8);
  }
  if ( v12 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v12[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v20 = v11 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           6u,
           &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v10,
           v20,
           v12,
           v19,
           0LL);
}
