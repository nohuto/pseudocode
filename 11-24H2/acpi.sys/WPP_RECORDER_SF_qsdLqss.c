/*
 * XREFs of WPP_RECORDER_SF_qsdLqss
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIDockIrpQueryID
 * Callees:
 *     _guard_dispatch_icall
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
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v26; // r9
  __int64 v27; // r9
  const char *v28; // r11
  __int64 v29; // r8
  const char *v30; // r10
  __int64 v31; // rcx
  __int64 v32; // rcx
  const char *v33; // rdx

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
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( a12[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    v28 = a12;
    if ( !a12 )
    {
      v28 = "NULL";
    }
    if ( a11 )
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( a11[v29] );
      v19 = v29 + 1;
    }
    v30 = a11;
    if ( !a11 )
    {
      v30 = "NULL";
    }
    if ( a7 )
    {
      v31 = -1LL;
      do
      {
        ++v31;
      }
      while ( a7[v31] );
      v32 = v31 + 1;
    }
    else
    {
      v32 = 5LL;
    }
    v33 = a7;
    if ( !a7 )
    {
      v33 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v33,
      v32,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v30,
      v19,
      v28,
      v27,
      0LL);
  }
  if ( v16 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v16[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  if ( v14 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v14[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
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
    v24 = v13 + 1;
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
           a2,
           5u,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v12,
           v24,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v23,
           v16,
           v21,
           0LL);
}
