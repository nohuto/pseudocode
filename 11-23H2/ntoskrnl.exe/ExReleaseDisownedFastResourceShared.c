/*
 * XREFs of ExReleaseDisownedFastResourceShared
 * Callers:
 *     <none>
 * Callees:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExReleaseDisownedFastResourceShared2
 *     KeBugCheckEx
 */

LONG_PTR __fastcall ExReleaseDisownedFastResourceShared(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  __int64 v3; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8
  char v6; // al
  _DWORD *v7; // r8

  if ( FeatureFastResource2 )
  {
    return ExReleaseDisownedFastResourceShared2(BugCheckParameter2, a2);
  }
  v3 = *(unsigned __int16 *)(BugCheckParameter2 + 26);
  if ( (v3 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v6 = *(_BYTE *)(a2 + 17);
  if ( (v6 & 4) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xBuLL, a2, (unsigned __int64)(v6 & 4) << 14, 0LL);
  }
  v7 = *(_DWORD **)(a2 + 24);
  if ( v7 != (_DWORD *)BugCheckParameter2 )
  {
    KeBugCheckEx(0x1C6u, 0xCuLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
  }
  if ( (v6 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 0xDuLL, a2, 0LL, 0LL);
  }
  if ( (v3 & 0x80u) == 0LL )
  {
    return ExpReleaseDisownedFastResourceShared(BugCheckParameter2, a2, v7, v3);
  }
  else
  {
    return ExpReleaseDisownedFastResourceExclusive(BugCheckParameter2, a2);
  }
}
