/*
 * XREFs of WPP_RECORDER_SF_dddqss
 * Callers:
 *     ACPIFanValidateImpactZoneSupport
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dddqss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  __int64 v11; // rbx
  const char *v12; // rsi
  const char *v14; // rdi
  __int64 v17; // rdx
  __int64 v18; // rdx
  const char *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  const char *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx

  v11 = -1LL;
  v12 = a10;
  v14 = a11;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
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
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_851d451e9c8635d57712462b586962d1_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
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
  if ( v14 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v14[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v25 = v11 + 1;
  }
  else
  {
    v25 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0x10u,
           (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v12,
           v25,
           v14,
           v24,
           0LL);
}
