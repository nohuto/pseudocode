/*
 * XREFs of WPP_RECORDER_SF_sqss
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildProcessSynchronizationList
 *     ACPIBuildWakeEventDeviceContext
 * Callees:
 *     _guard_dispatch_icall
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
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int64 v24; // r14
  __int64 v25; // r9
  __int64 v26; // r9
  const char *v27; // r11
  __int64 v28; // r8
  __int64 v29; // r8
  const char *v30; // r10
  __int64 v31; // rdx
  __int64 v32; // rdx
  const char *v33; // rcx
  ULONG v35; // [rsp+C0h] [rbp+18h]

  v35 = a3;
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
    v24 = v16;
    if ( WPP_GLOBAL_Control[v16].Level >= a2 )
    {
      if ( a9 )
      {
        v25 = -1LL;
        do
        {
          ++v25;
        }
        while ( a9[v25] );
        v26 = v25 + 1;
      }
      else
      {
        v26 = 5LL;
      }
      v27 = a9;
      if ( !a9 )
      {
        v27 = "NULL";
      }
      if ( a8 )
      {
        v28 = -1LL;
        do
        {
          ++v28;
        }
        while ( a8[v28] );
        v29 = v28 + 1;
      }
      else
      {
        v29 = 5LL;
      }
      v30 = a8;
      if ( !a8 )
      {
        v30 = "NULL";
      }
      if ( a6 )
      {
        v31 = -1LL;
        do
        {
          ++v31;
        }
        while ( a6[v31] );
        v32 = v31 + 1;
      }
      else
      {
        v32 = 5LL;
      }
      v33 = a6;
      if ( !a6 )
      {
        v33 = "NULL";
      }
      ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
        WPP_GLOBAL_Control[v24].Logger,
        43LL,
        &WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
        MessageNumber,
        v33,
        v32,
        &a7,
        8LL,
        v30,
        v29,
        v27,
        v26,
        0LL);
      a3 = v35;
      v11 = AutoLogContext;
    }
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
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v10[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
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
    v22 = v15 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !a6 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           v11,
           a2,
           a3,
           (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
           MessageNumber,
           v9,
           v22,
           &a7,
           8LL,
           v10,
           v21,
           v12,
           v19,
           0LL);
}
