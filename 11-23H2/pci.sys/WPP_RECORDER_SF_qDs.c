/*
 * XREFs of WPP_RECORDER_SF_qDs
 * Callers:
 *     PciDebugDumpHotPlugEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rbx

  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a8[v11] );
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_725a76866e8f354360440eced5bf9886_Traceguids,
      11LL,
      &a6,
      8LL,
      &a7);
  }
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v12 = v9 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_725a76866e8f354360440eced5bf9886_Traceguids,
           0xBu,
           &a6,
           8LL,
           &a7,
           4LL,
           v8,
           v12,
           0LL);
}
