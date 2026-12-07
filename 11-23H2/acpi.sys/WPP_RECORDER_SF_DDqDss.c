/*
 * XREFs of WPP_RECORDER_SF_DDqDss
 * Callers:
 *     ProcessorpFindAffinitizedIdtEntries
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDqDss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rsi
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  const char *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx

  v11 = a10;
  v12 = a11;
  v13 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a11[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a11;
    if ( !a11 )
    {
      v17 = "NULL";
    }
    if ( a10 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a10[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a10;
    if ( !a10 )
    {
      v20 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8676c2cce616384aea43def24ed881e9_Traceguids,
      11LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      &a9,
      4LL,
      v20,
      v19,
      v17,
      v16,
      0LL);
  }
  if ( v12 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v12[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v13;
    }
    while ( v11[v13] );
    v23 = v13 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x14u,
           (LPGUID)&WPP_8676c2cce616384aea43def24ed881e9_Traceguids,
           0xBu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           &a9,
           4LL,
           v11,
           v23,
           v12,
           v22,
           0LL);
}
