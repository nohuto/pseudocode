/*
 * XREFs of WPP_RECORDER_SF_qDs @ 0x1C002687C
 * Callers:
 *     PciDebugDumpHotPlugEvent @ 0x1C00248D0 (PciDebugDumpHotPlugEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qDs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // rcx
  int v15; // [rsp+20h] [rbp-48h]

  v8 = (__int64)a8;
  v9 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a8 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a8[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a8;
    if ( !a8 )
      v13 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_725a76866e8f354360440eced5bf9886_Traceguids,
      11LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v13,
      v12,
      0LL);
  }
  if ( v8 )
  {
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
  }
  LOWORD(v15) = 11;
  return WppAutoLogTrace(a1, 4LL, 2LL, &WPP_725a76866e8f354360440eced5bf9886_Traceguids, v15, &a6, 8LL, &a7);
}
