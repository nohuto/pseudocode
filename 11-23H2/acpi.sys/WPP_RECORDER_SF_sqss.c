/*
 * XREFs of WPP_RECORDER_SF_sqss
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildProcessSynchronizationList
 *     ACPIBuildWakeEventDeviceContext
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sqss(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rbp
  const char *v10; // rsi
  PVOID v11; // r11
  const char *v12; // rdi
  unsigned int MessageNumber; // r13d
  __int64 v15; // rbx
  unsigned __int64 v16; // r9
  ULONG v17; // eax
  unsigned __int64 v18; // r14
  __int64 v19; // r9
  __int64 v20; // r9
  const char *v21; // r11
  __int64 v22; // r8
  __int64 v23; // r8
  const char *v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rdx
  const char *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  ULONG MessageFlags; // [rsp+C0h] [rbp+18h]

  MessageFlags = a3;
  v9 = a6;
  v10 = a8;
  v11 = AutoLogContext;
  v12 = a9;
  MessageNumber = a4;
  v15 = -1LL;
  v16 = (unsigned __int64)a3 >> 16;
  v17 = WPP_GLOBAL_Control[v16].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v17, (a3 - 1) & 0x1F) )
  {
    v18 = v16;
    if ( WPP_GLOBAL_Control[v16].Level >= a2 )
    {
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
      if ( a8 )
      {
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( a8[v22] );
        v23 = v22 + 1;
      }
      else
      {
        v23 = 5LL;
      }
      v24 = a8;
      if ( !a8 )
      {
        v24 = "NULL";
      }
      if ( a6 )
      {
        v25 = -1LL;
        do
        {
          ++v25;
        }
        while ( a6[v25] );
        v26 = v25 + 1;
      }
      else
      {
        v26 = 5LL;
      }
      v27 = a6;
      if ( !a6 )
      {
        v27 = "NULL";
      }
      ((void (__fastcall *)(__int64, __int64, GUID *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
        WPP_GLOBAL_Control[v18].Logger,
        43LL,
        &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
        MessageNumber,
        v27,
        v26,
        &a7,
        8LL,
        v24,
        v23,
        v21,
        v20,
        0LL);
      a3 = MessageFlags;
      v11 = AutoLogContext;
    }
  }
  if ( v12 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v12[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v10 )
  {
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( v10[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v31 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v15;
    }
    while ( a6[v15] );
    v32 = v15 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  if ( !a6 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           v11,
           a2,
           a3,
           &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
           MessageNumber,
           v9,
           v32,
           &a7,
           8LL,
           v10,
           v31,
           v12,
           v29,
           0LL);
}
