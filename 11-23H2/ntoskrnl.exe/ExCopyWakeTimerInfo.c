/*
 * XREFs of ExCopyWakeTimerInfo
 * Callers:
 *     PopHandleWakeSources
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall ExCopyWakeTimerInfo(SIZE_T *Src, _QWORD *a2)
{
  PVOID Pool2; // rax
  PVOID v5; // rdi
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *Src, 'SWrT');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, Src, *Src);
  result = 0LL;
  *a2 = v5;
  return result;
}
