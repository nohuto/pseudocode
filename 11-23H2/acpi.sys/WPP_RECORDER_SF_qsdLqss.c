/*
 * XREFs of WPP_RECORDER_SF_qsdLqss
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIDockIrpQueryID
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsdLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12)
{
  const char *v12; // rbp
  __int64 v13; // rbx
  const char *v14; // rsi
  const char *v16; // rdi
  unsigned int MessageNumber; // r12d
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r9
  const char *v22; // r11
  __int64 v23; // r8
  const char *v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rcx
  const char *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx

  v12 = a7;
  v13 = -1LL;
  v14 = a11;
  v16 = a12;
  MessageNumber = a4;
  v19 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a12 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a12[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a12;
    if ( !a12 )
    {
      v22 = "NULL";
    }
    if ( a11 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a11[v23] );
      v19 = v23 + 1;
    }
    v24 = a11;
    if ( !a11 )
    {
      v24 = "NULL";
    }
    if ( a7 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a7[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a7;
    if ( !a7 )
    {
      v27 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v27,
      v26,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v24,
      v19,
      v22,
      v21,
      0LL);
  }
  if ( v16 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v16[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  if ( v14 )
  {
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( v14[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v31 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v32 = v13 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           5u,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v12,
           v32,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v31,
           v16,
           v29,
           0LL);
}
