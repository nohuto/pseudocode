/*
 * XREFs of TraceLoggingUnregister_EtwEventUnregister @ 0x18002037C
 * Callers:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180018EA0 (-Destroy@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall TraceLoggingUnregister_EtwEventUnregister(__int64 a1)
{
  REGHANDLE v2; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  return EtwEventUnregister(v2);
}
