/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dddddds
 * Callers:
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_dddddds(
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
        const char *a15)
{
  _UNKNOWN **v15; // rax
  const char *v16; // rdi
  __int64 v17; // rbx
  PVOID v18; // r14
  __int64 v21; // rcx
  __int64 v22; // rcx
  const char *v23; // rax
  __int64 v24; // rbx
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+1Fh] BYREF

  v15 = &retaddr;
  v16 = a15;
  v17 = -1LL;
  v18 = gFullLog;
  if ( a2 )
  {
    if ( a15 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a15[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a15;
    if ( !a15 )
    {
      v23 = "NULL";
    }
    LODWORD(v15) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
                     11LL,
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
                     v23,
                     v22,
                     0LL);
  }
  if ( a3 )
  {
    if ( v16 )
    {
      do
      {
        ++v17;
      }
      while ( v16[v17] );
      v24 = v17 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    if ( !v16 )
    {
      v16 = "NULL";
    }
    LODWORD(v15) = WppAutoLogTrace(
                     v18,
                     4u,
                     1u,
                     (LPGUID)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids,
                     0xBu,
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
                     v16,
                     v24,
                     0LL);
  }
  return (int)v15;
}
