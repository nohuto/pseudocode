/*
 * XREFs of MmWaitForCacheManagerPrefetch
 * Callers:
 *     CcFetchDataForRead
 *     CcPerformReadAhead
 *     MmWaitMultipleForCacheManagerPrefetch
 * Callees:
 *     ExFreePoolWithTag
 *     KiCheckForKernelApcDelivery
 *     MiPfCompletePrefetchIos
 *     MiReleaseReadListResources
 */

__int64 __fastcall MmWaitForCacheManagerPrefetch(char **P)
{
  unsigned int v1; // ebp
  char **v2; // r14
  int v3; // esi
  char *v4; // rdi
  int v5; // ebx
  struct _KTHREAD *CurrentThread; // rcx

  v1 = 0;
  v2 = P;
  v3 = (_DWORD)P[13] & 1;
  do
  {
    v4 = *v2;
    v5 = MiPfCompletePrefetchIos(v2 + 15, 0LL, 0LL);
    MiReleaseReadListResources((__int64)v2);
    ExFreePoolWithTag(v2, 0);
    v2 = (char **)v4;
    if ( v5 < 0 )
    {
      v1 = v5;
    }
  }
  while ( v4 );
  if ( v3 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return v1;
}
