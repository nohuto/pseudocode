/*
 * XREFs of StoreTimeZoneCache @ 0x18008BC70
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180087C4C (RtlpGetDynamicTimeZoneInformation.c)
 *     ConvertTimeZoneMuiStrings @ 0x180089DE8 (ConvertTimeZoneMuiStrings.c)
 *     GetCutOverTime @ 0x18008A678 (GetCutOverTime.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18008A97C (GetDynamicTimeZoneInformationCacheForYear.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall StoreTimeZoneCache(unsigned int a1, const void *a2)
{
  char *v3; // rdi
  signed __int64 v4; // rbx
  unsigned int v5; // r10d
  _DWORD *v6; // rdx
  unsigned int v7; // r8d
  _DWORD *v8; // r9
  _RTL_SRWLOCK *Heap; // rax
  signed __int64 v11; // rsi

  if ( a1 >= 4 )
    return 0LL;
  v3 = (char *)&TimeZoneCaches + 24 * (int)a1;
  if ( !v3 )
    return 0LL;
  v4 = *(_QWORD *)v3;
  if ( !*(_QWORD *)v3 )
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                             NtCurrentPeb()->ProcessHeap,
                             (KernelBaseGlobalData + 2621440) | 8,
                             (unsigned int)(448 * *((_DWORD *)v3 + 3) + 464));
    v4 = (signed __int64)Heap;
    if ( Heap )
    {
      RtlInitializeSRWLock(Heap);
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)v3, v4, 0LL);
      if ( v11 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2621440, (PVOID)v4);
        v4 = v11;
      }
      goto LABEL_4;
    }
    return 0LL;
  }
LABEL_4:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4);
  v5 = *((_DWORD *)v3 + 3);
  v6 = (_DWORD *)(v4 + 16);
  v7 = 0;
  if ( v5 )
  {
    v8 = (_DWORD *)(v4 + 16);
    while ( v8[1] )
    {
      if ( *v6 > *v8 )
        v6 = (_DWORD *)(448LL * v7 + v4 + 16);
      ++v7;
      v8 += 112;
      if ( v7 >= v5 )
        goto LABEL_10;
    }
    v6 = (_DWORD *)(448LL * v7 + v4 + 16);
  }
LABEL_10:
  *v6 = (*(_DWORD *)(v4 + 8))++;
  v6[1] = 1;
  memcpy_0(v6 + 2, a2, *((unsigned int *)v3 + 4));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
  return 1LL;
}
