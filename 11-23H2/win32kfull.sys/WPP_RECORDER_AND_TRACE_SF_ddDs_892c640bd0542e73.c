/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ddDs
 * Callers:
 *     ?PushForegroundPolicy@ForegroundLaunch@@YAXPEAXUtagProcessLaunchPolicy@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_ddDs(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rdi
  PVOID v13; // rbp
  __int64 v14; // rbx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rcx

  v12 = a12;
  v13 = gFullLog;
  v14 = -1LL;
  if ( a2 )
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
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      25LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v20,
      v19,
      0LL);
  }
  if ( a3 )
  {
    if ( v12 )
    {
      do
      {
        ++v14;
      }
      while ( v12[v14] );
      v17 = v14 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !v12 )
    {
      v12 = "NULL";
    }
    WppAutoLogTrace(
      v13,
      4u,
      2u,
      (LPGUID)&WPP_61c26a9f6da9378abf1f04fdf8202002_Traceguids,
      0x19u,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v12,
      v17,
      0LL);
  }
}
