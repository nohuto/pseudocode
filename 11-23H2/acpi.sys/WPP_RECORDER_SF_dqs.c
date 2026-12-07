/*
 * XREFs of WPP_RECORDER_SF_dqs
 * Callers:
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4EnumPowerNodes
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dqs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v13; // rbx

  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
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
    v12 = a8;
    if ( !a8 )
    {
      v12 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      60LL,
      &a6,
      4LL,
      &a7,
      8LL,
      v12);
  }
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
           0x3Cu,
           &a6,
           4LL,
           &a7,
           8LL,
           v8,
           v13,
           0LL);
}
