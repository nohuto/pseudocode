/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ddddddss
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_ddddddss(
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
        char a12,
        char a13,
        char a14,
        const char *a15,
        const char *a16)
{
  _UNKNOWN **v16; // rax
  const char *v17; // rsi
  const char *v18; // rdi
  __int64 v19; // rbx
  PVOID v20; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+1Fh] BYREF

  v16 = &retaddr;
  v17 = a15;
  v18 = a16;
  v19 = -1LL;
  v20 = gFullLog;
  if ( a2 )
  {
    if ( a16 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a16[v23] );
    }
    if ( a15 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a15[v24] );
    }
    LODWORD(v16) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
  }
  if ( a3 )
  {
    if ( v18 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v18[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    if ( !v18 )
    {
      v18 = "NULL";
    }
    if ( v17 )
    {
      do
      {
        ++v19;
      }
      while ( v17[v19] );
      v27 = v19 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    if ( !v17 )
    {
      v17 = "NULL";
    }
    LODWORD(v16) = WppAutoLogTrace(
                     v20,
                     4u,
                     1u,
                     (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
                     0x19u,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     &a14,
                     4LL,
                     v17,
                     v27,
                     v18,
                     v26,
                     0LL);
  }
  return (int)v16;
}
