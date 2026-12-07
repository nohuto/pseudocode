/*
 * XREFs of WdipSemAllocatePool
 * Callers:
 *     WdipSemFastAllocate
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall WdipSemAllocatePool(int a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  int v4; // ecx
  _QWORD *Pool2; // rax
  _QWORD *v7; // rcx

  CurrentThread = KeGetCurrentThread();
  v2 = (a1 + 15) & 0xFFFFFFF0;
  v3 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C6B430, 0);
  v4 = dword_140C6B420;
  if ( v2 > dword_140C6B420 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'sIDW');
    if ( !Pool2 )
    {
      goto LABEL_3;
    }
    v7 = qword_140C6B418;
    if ( *(PVOID **)qword_140C6B418 != &WdipSemPool )
    {
      __fastfail(3u);
    }
    Pool2[1] = qword_140C6B418;
    *Pool2 = &WdipSemPool;
    *v7 = Pool2;
    v4 = 4080;
    qword_140C6B418 = Pool2;
    qword_140C6B428 = (__int64)(Pool2 + 2);
  }
  v3 = qword_140C6B428;
  qword_140C6B428 += v2;
  dword_140C6B420 = v4 - v2;
LABEL_3:
  ExReleasePushLockEx(&qword_140C6B430, 0LL);
  KeLeaveCriticalRegion();
  return v3;
}
