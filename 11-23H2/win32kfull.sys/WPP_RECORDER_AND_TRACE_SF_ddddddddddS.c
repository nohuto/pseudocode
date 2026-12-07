/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ddddddddddS
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_ddddddddddS(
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
        char a15,
        char a16,
        char a17,
        char a18,
        const char *a19)
{
  _UNKNOWN **v19; // rax
  const char *v20; // rbx
  __int64 v21; // rdi
  PVOID v22; // r15
  __int64 v25; // rsi
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rcx
  const char *v29; // rax
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+2Fh] BYREF

  v19 = &retaddr;
  v20 = a19;
  v21 = -1LL;
  v22 = gFullLog;
  v25 = 10LL;
  if ( a2 )
  {
    if ( a19 )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( *(_WORD *)&a19[2 * v27] );
      v28 = 2 * v27 + 2;
    }
    else
    {
      v28 = 10LL;
    }
    v29 = a19;
    if ( !a19 )
    {
      v29 = L"NULL";
    }
    LODWORD(v19) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
                     18LL,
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
                     &a15,
                     4LL,
                     &a16,
                     4LL,
                     &a17,
                     4LL,
                     &a18,
                     4LL,
                     v29,
                     v28,
                     0LL);
  }
  if ( a3 )
  {
    v26 = v20 == 0LL;
    if ( v20 )
    {
      do
      {
        ++v21;
      }
      while ( *(_WORD *)&v20[2 * v21] );
      v25 = 2 * v21 + 2;
      v26 = v20 == 0LL;
    }
    if ( v26 )
    {
      v20 = L"NULL";
    }
    LODWORD(v19) = WppAutoLogTrace(
                     v22,
                     4u,
                     7u,
                     (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
                     0x12u,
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
                     &a15,
                     4LL,
                     &a16,
                     4LL,
                     &a17,
                     4LL,
                     &a18,
                     4LL,
                     v20,
                     v25,
                     0LL);
  }
  return (int)v19;
}
