/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DS
 * Callers:
 *     SetAppCompatFlags
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_DS(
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
  const char *v11; // rbx
  PVOID v12; // rbp
  __int64 v13; // rdi
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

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
      while ( *(_WORD *)&a10[2 * v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v18 = 10LL;
    }
    v19 = a10;
    if ( !a10 )
    {
      v19 = L"NULL";
    }
    LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_69951a18b90b321b882f4e6edef2abbd_Traceguids,
                     10LL,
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
      while ( *(_WORD *)&v11[2 * v13] );
      v16 = 2 * v13 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    if ( !v11 )
    {
      v11 = L"NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(
                     v12,
                     4u,
                     3u,
                     (LPGUID)&WPP_69951a18b90b321b882f4e6edef2abbd_Traceguids,
                     0xAu,
                     &a9,
                     4LL,
                     v11,
                     v16,
                     0LL);
  }
  return (int)v10;
}
