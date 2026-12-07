/*
 * XREFs of WPP_RECORDER_SF_sqqDqss
 * Callers:
 *     ACPIBuildDiscoverDeviceCompletion
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sqqDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        const char *a6,
        char a7,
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
  unsigned int MessageNumber; // r14d
  __int64 v18; // r9
  __int64 v19; // r9
  const char *v20; // r11
  __int64 v21; // r8
  __int64 v22; // r8
  const char *v23; // r10
  __int64 v24; // rdx
  __int64 v25; // rdx
  const char *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rbx

  v12 = a6;
  v13 = -1LL;
  v14 = a11;
  v16 = a12;
  MessageNumber = a4;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a12[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a12;
    if ( !a12 )
    {
      v20 = "NULL";
    }
    if ( a11 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a11[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a11;
    if ( !a11 )
    {
      v23 = "NULL";
    }
    if ( a6 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a6[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a6;
    if ( !a6 )
    {
      v26 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      v26,
      v25,
      &a7,
      8LL,
      &a8,
      8LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v23,
      v22,
      v20,
      v19,
      0LL);
  }
  if ( v16 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v16[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v28 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  if ( v14 )
  {
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( v14[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v30 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v13;
    }
    while ( a6[v13] );
    v31 = v13 + 1;
  }
  else
  {
    v31 = 5LL;
  }
  if ( !a6 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           MessageGuid,
           MessageNumber,
           v12,
           v31,
           &a7,
           8LL,
           &a8,
           8LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v30,
           v16,
           v28,
           0LL);
}
