/*
 * XREFs of CcIsFatalWriteError
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcNotifyOfMappedWriteComplete
 *     CcUnpinRepinnedBcb
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcReferenceSharedCacheMapFileObject
 *     KeBugCheckEx
 *     MmIsWriteErrorFatal
 *     ObFastDereferenceObjectDeferDelete
 */

bool __fastcall CcIsFatalWriteError(__int64 a1, NTSTATUS a2)
{
  _QWORD *v5; // rax
  int v6; // ebx

  if ( a2 >= 0 )
  {
    return 0;
  }
  if ( !*(_DWORD *)(a1 + 4) )
  {
    KeBugCheckEx(0x34u, 0x193FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = CcReferenceSharedCacheMapFileObject(a1);
  v6 = *(_DWORD *)(v5[1] + 52LL) & 0x10;
  ObFastDereferenceObjectDeferDelete((signed __int64 *)(a1 + 96), (unsigned __int64)v5, 0x63536343u);
  return MmIsWriteErrorFatal(1, v6, a2);
}
