/*
 * XREFs of WPP_RECORDER_SF_ss
 * Callers:
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7)
{
  const char *v7; // rsi
  __int64 v8; // rbx
  const char *v9; // rdi
  __int64 v11; // r8
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx

  v7 = a6;
  v8 = -1LL;
  v9 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a7[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a7;
    if ( !a7 )
    {
      v13 = "NULL";
    }
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_94f6cc7e4eb03ed98099c561227e81da_Traceguids,
      11LL,
      v16,
      v15,
      v13,
      v12,
      0LL);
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
  if ( !a7 )
  {
    v9 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v19 = v8 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !a6 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_94f6cc7e4eb03ed98099c561227e81da_Traceguids,
           0xBu,
           v7,
           v19,
           v9,
           v18,
           0LL);
}
