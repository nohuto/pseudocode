/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ds
 * Callers:
 *     ?SessionInitialize@DesktopRecalc@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_ds(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        const char *a10)
{
  _UNKNOWN **v10; // rax
  const char *v11; // rdi
  PVOID v12; // rbp
  __int64 v13; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v10 = &retaddr;
  v11 = a10;
  v12 = gFullLog;
  v13 = -1LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a10[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a10;
    if ( !a10 )
    {
      v19 = "NULL";
    }
    LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
                     100LL,
                     &a9,
                     4LL,
                     v19,
                     v18,
                     0LL);
  }
  if ( a3 )
  {
    if ( v11 )
    {
      do
      {
        ++v13;
      }
      while ( v11[v13] );
      v16 = v13 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    if ( !v11 )
    {
      v11 = "NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(
                     v12,
                     4u,
                     7u,
                     (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
                     0x64u,
                     &a9,
                     4LL,
                     v11,
                     v16,
                     0LL);
  }
  return (int)v10;
}
