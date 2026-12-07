/*
 * XREFs of CmpDiskFullWarningWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExRaiseHardError
 */

__int64 __fastcall CmpDiskFullWarningWorker(void *a1)
{
  unsigned int v2; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  ExFreePoolWithTag(a1, 0);
  return ExRaiseHardError(0xC000007F, 0, 0, 0LL, 1, &v2);
}
