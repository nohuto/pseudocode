/*
 * XREFs of WPP_RECORDER_SF_qsqss
 * Callers:
 *     OSNotifyDeviceWake
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rbp
  __int64 v11; // rbx
  const char *v12; // rsi
  const char *v14; // rdi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  const char *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx

  v10 = a7;
  v11 = -1LL;
  v12 = a9;
  v14 = a10;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a10[v15] );
    }
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
    }
    if ( a7 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a7[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a7;
    if ( !a7 )
    {
      v19 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
      26LL,
      &a6,
      8LL,
      v19,
      v18,
      &a8);
  }
  if ( v14 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v14[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v12[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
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
    v24 = v11 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x11u,
           (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
           0x1Au,
           &a6,
           8LL,
           v10,
           v24,
           &a8,
           8LL,
           v12,
           v23,
           v14,
           v21,
           0LL);
}
