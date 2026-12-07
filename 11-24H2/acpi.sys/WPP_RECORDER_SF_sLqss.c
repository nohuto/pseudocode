/*
 * XREFs of WPP_RECORDER_SF_sLqss
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildWakeEventDeviceContext
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sLqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rbp
  __int64 v11; // rbx
  const char *v12; // rsi
  const char *v14; // rdi
  unsigned int MessageNumber; // r14d
  __int64 v16; // r9
  __int64 v17; // r9
  const char *v18; // r11
  __int64 v19; // r8
  __int64 v20; // r8
  const char *v21; // r10
  __int64 v22; // rdx
  __int64 v23; // rdx
  const char *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx

  v10 = a6;
  v11 = -1LL;
  v12 = a9;
  v14 = a10;
  MessageNumber = a4;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a10 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a10[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a10;
    if ( !a10 )
    {
      v18 = "NULL";
    }
    if ( a9 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a9[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a9;
    if ( !a9 )
    {
      v21 = "NULL";
    }
    if ( a6 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a6[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a6;
    if ( !a6 )
    {
      v24 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      MessageNumber,
      v24,
      v23,
      &a7,
      4LL,
      &a8,
      8LL,
      v21,
      v20,
      v18,
      v17,
      0LL);
  }
  if ( v14 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v14[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v12[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v28 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v11;
    }
    while ( a6[v11] );
    v29 = v11 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  if ( !a6 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xAu,
           (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
           MessageNumber,
           v10,
           v29,
           &a7,
           4LL,
           &a8,
           8LL,
           v12,
           v28,
           v14,
           v26,
           0LL);
}
