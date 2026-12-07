/*
 * XREFs of WPP_RECORDER_SF_DDDDDLs
 * Callers:
 *     PciStallForPowerChange
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDDDLs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const char *v17; // rax
  __int64 v18; // rbx

  v12 = a12;
  v13 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a12 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a12[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a12;
    if ( !a12 )
    {
      v17 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v17,
      v16,
      0LL);
  }
  if ( v12 )
  {
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v18 = v13 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
           0x29u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           4LL,
           v12,
           v18,
           0LL);
}
