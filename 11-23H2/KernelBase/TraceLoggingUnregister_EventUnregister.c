/*
 * XREFs of TraceLoggingUnregister_EventUnregister @ 0x18012250C
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall TraceLoggingUnregister_EventUnregister(__int64 a1)
{
  REGHANDLE v2; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return EventUnregister(v2);
}
