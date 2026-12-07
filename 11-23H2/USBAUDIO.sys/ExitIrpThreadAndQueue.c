/*
 * XREFs of ExitIrpThreadAndQueue
 * Callers:
 *     DeviceStop
 *     DeviceSurpriseRemoval
 * Callees:
 *     CleanupPendingIrpQ
 */

LONG_PTR __fastcall ExitIrpThreadAndQueue(__int64 a1)
{
  LONG_PTR result; // rax

  result = (LONG_PTR)CleanupPendingIrpQ((_IO_CSQ *)a1);
  if ( *(_QWORD *)(a1 + 696) )
  {
    *(_BYTE *)(a1 + 704) = 1;
    KeReleaseSemaphore((PRKSEMAPHORE)(a1 + 664), 0, 1, 1u);
    KeWaitForSingleObject(*(PVOID *)(a1 + 696), Executive, 0, 0, 0LL);
    result = ObfDereferenceObject(*(PVOID *)(a1 + 696));
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  return result;
}
