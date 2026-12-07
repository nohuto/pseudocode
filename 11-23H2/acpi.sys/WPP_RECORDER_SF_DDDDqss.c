/*
 * XREFs of WPP_RECORDER_SF_DDDDqss
 * Callers:
 *     ACPISystemPowerDetermineSupportedDeviceStates
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12)
{
  const char *v12; // rsi
  const char *v13; // rdi
  __int64 v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx

  v12 = a11;
  v13 = a12;
  v14 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a12 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a12[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a12;
    if ( !a12 )
    {
      v18 = "NULL";
    }
    if ( a11 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a11[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a11;
    if ( !a11 )
    {
      v21 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_63048e4611d63d39c0d94317710a082a_Traceguids,
      12LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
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
  if ( v12 )
  {
    do
    {
      ++v14;
    }
    while ( v12[v14] );
    v24 = v14 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_63048e4611d63d39c0d94317710a082a_Traceguids,
           0xCu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v12,
           v24,
           v13,
           v23,
           0LL);
}
