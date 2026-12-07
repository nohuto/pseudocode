/*
 * XREFs of LdrpInitializeProcessWrapperFilter
 * Callers:
 *     _LdrpInitialize
 * Callees:
 *     LdrpLogInternal
 *     RtlReportException
 */

__int64 __fastcall LdrpInitializeProcessWrapperFilter(const void **a1, _DWORD *a2)
{
  int v4; // ebx
  bool v5; // sf
  __int64 result; // rax

  LdrpLogInternal(
    (__int64)"minkernel\\ntdll\\ldrinit.c",
    2660LL,
    "LdrpInitializeProcessWrapperFilter",
    0,
    "Process initialization raised exception 0x%08lx\n\tException record: .exr %p\n\tContext record: .cxr %p\n",
    *(_DWORD *)*a1,
    *a1,
    a1[1]);
  v4 = 0;
  if ( g_LdrBreakOnLdrpInitializeProcessFailure )
  {
    __debugbreak();
  }
  v5 = RtlReportException((PEXCEPTION_RECORD)*a1, (PCONTEXT)a1[1], 2u) < 0;
  result = 1LL;
  LOBYTE(v4) = !v5;
  *a2 = v4;
  return result;
}
