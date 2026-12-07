/*
 * XREFs of WPP_RECORDER_SF_qsdqss
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIBusIrpQueryId
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIDockIrpQueryID
 *     ACPIInternalDeviceQueryDeviceRelations
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsdqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rbp
  __int64 v12; // rbx
  const char *v13; // rsi
  const char *v15; // rdi
  unsigned int MessageNumber; // r14d
  __int64 v17; // r9
  __int64 v18; // r9
  const char *v19; // r11
  __int64 v20; // r8
  __int64 v21; // r8
  const char *v22; // r10
  __int64 v23; // rdx
  __int64 v24; // rdx
  const char *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx

  v11 = a7;
  v12 = -1LL;
  v13 = a10;
  v15 = a11;
  MessageNumber = a4;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a11 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a11[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a11;
    if ( !a11 )
    {
      v19 = "NULL";
    }
    if ( a10 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a10[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a10;
    if ( !a10 )
    {
      v22 = "NULL";
    }
    if ( a7 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a7[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a7;
    if ( !a7 )
    {
      v25 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v25,
      v24,
      &a8,
      4LL,
      &a9,
      8LL,
      v22,
      v21,
      v19,
      v18,
      0LL);
  }
  if ( v15 )
  {
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( v15[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v27 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  if ( v13 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v13[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v29 = 5LL;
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
    v30 = v12 + 1;
  }
  else
  {
    v30 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v11,
           v30,
           &a8,
           4LL,
           &a9,
           8LL,
           v13,
           v29,
           v15,
           v27,
           0LL);
}
