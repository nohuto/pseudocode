/*
 * XREFs of DpiLeaveSystemDisplay
 * Callers:
 *     <none>
 * Callees:
 *     DpiEnableD3Requests
 *     DxgkReleaseAdapterCoreSync
 */

LONG __fastcall DpiLeaveSystemDisplay(__int64 a1, __int64 a2, __int64 a3)
{
  LONG result; // eax

  if ( !byte_1C0140810 && !byte_1C0140811 )
  {
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(qword_1C0140820 + 3912), 2, a3);
    if ( *(_BYTE *)(qword_1C0140820 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(qword_1C0140820 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(qword_1C0140820 + 168));
    KeLeaveCriticalRegion();
    KeReleaseMutex((PRKMUTEX)(qword_1C0140818 + 72), 0);
    _InterlockedExchange64(&qword_1C01404D8, 0LL);
    return KeReleaseMutex(Mutex, 0);
  }
  return result;
}
