/*
 * XREFs of TraceLoggingUnregister_EtwEventUnregister
 * Callers:
 *     ?Destroy@CServiceModule@@QEAAXXZ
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
