/*
 * XREFs of WPP_RECORDER_SF_dDqss
 * Callers:
 *     ACPIFanPrepareImpactZoneSupport
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rsi
  __int64 v11; // rbx
  const char *v12; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  const char *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx

  v10 = a9;
  v11 = -1LL;
  v12 = a10;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a10 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a10[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a10;
    if ( !a10 )
    {
      v17 = "NULL";
    }
    if ( a9 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a9[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a9;
    if ( !a9 )
    {
      v20 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_851d451e9c8635d57712462b586962d1_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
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
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v23 = v11 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x10u,
           (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v10,
           v23,
           v12,
           v22,
           0LL);
}
