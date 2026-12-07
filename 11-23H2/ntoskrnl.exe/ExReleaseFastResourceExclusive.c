/*
 * XREFs of ExReleaseFastResourceExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ExpReleaseFastResourceExclusive
 *     ExReleaseFastResourceExclusive2
 *     KeBugCheckEx
 */

void __fastcall ExReleaseFastResourceExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8
  ULONG_PTR v4; // r9
  char v5; // al

  if ( FeatureFastResource2 )
  {
    ExReleaseFastResourceExclusive2(BugCheckParameter2);
  }
  else
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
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
    v4 = *(_QWORD *)(a2 + 32);
    if ( (struct _KTHREAD *)v4 != CurrentThread )
    {
      KeBugCheckEx(0x1C6u, 9uLL, a2, v4, 0LL);
    }
    if ( *(_QWORD *)(a2 + 24) != BugCheckParameter2 )
    {
      KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
    }
    v5 = *(_BYTE *)(a2 + 17);
    if ( (v5 & 1) != 0 )
    {
      KeBugCheckEx(0x1C6u, 0xAuLL, a2, 0LL, 0LL);
    }
    if ( (v5 & 4) == 0 )
    {
      KeBugCheckEx(0x1C6u, 0xBuLL, a2, ((unsigned __int64)(v5 & 4) << 14) | 1, 0LL);
    }
    ExpReleaseFastResourceExclusive(BugCheckParameter2, a2);
  }
}
