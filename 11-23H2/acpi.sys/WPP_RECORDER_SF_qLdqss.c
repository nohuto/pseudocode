/*
 * XREFs of WPP_RECORDER_SF_qLdqss
 * Callers:
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qLdqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rsi
  __int64 v12; // rbx
  const char *v13; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx

  v11 = a10;
  v12 = -1LL;
  v13 = a11;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a11[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a11;
    if ( !a11 )
    {
      v18 = "NULL";
    }
    if ( a10 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a10[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a10;
    if ( !a10 )
    {
      v21 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      v21,
      v20,
      v18,
      v17,
      0LL);
  }
  if ( v13 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v13[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v24 = v12 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v11,
           v24,
           v13,
           v23,
           0LL);
}
