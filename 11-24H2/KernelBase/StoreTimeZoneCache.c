/*
 * XREFs of StoreTimeZoneCache @ 0x1800A05CC
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18009E7F0 (SystemTimeToTzSpecificLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x18009F150 (RetrieveTimeZoneInformation.c)
 *     GetCutOverTime @ 0x1800A03C0 (GetCutOverTime.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800A0750 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800A0A88 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall StoreTimeZoneCache(int a1, const void *a2)
{
  PRTL_SRWLOCK *v3; // rdi
  signed __int64 v4; // rbx
  unsigned int v5; // r8d
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  _RTL_SRWLOCK *Heap; // rax
  signed __int64 v10; // rsi

  if ( a1 < 0 )
    return 0LL;
  if ( (unsigned __int64)a1 >= 4 )
    return 0LL;
  v3 = &(&TimeZoneCaches)[3 * a1];
  if ( !v3 )
    return 0LL;
  v4 = (signed __int64)*v3;
  if ( *v3 )
    goto LABEL_5;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                           NtCurrentPeb()->ProcessHeap,
                           (KernelBaseGlobalData + 2621440) | 8,
                           (unsigned int)(448 * *((_DWORD *)v3 + 3) + 464));
  v4 = (signed __int64)Heap;
  if ( !Heap )
    return 0LL;
  RtlInitializeSRWLock(Heap);
  v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v3, v4, 0LL);
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2621440, (PVOID)v4);
    v4 = v10;
  }
LABEL_5:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4);
  v5 = 0;
  v6 = (_DWORD *)(v4 + 16);
  while ( v5 < *((_DWORD *)v3 + 3) )
  {
    v7 = 448LL * v5;
    if ( !*(_DWORD *)(v7 + v4 + 20) )
    {
      v6 = (_DWORD *)(v4 + v7 + 16);
      break;
    }
    if ( *v6 > *(_DWORD *)(v4 + v7 + 16) )
      v6 = (_DWORD *)(v4 + v7 + 16);
    ++v5;
  }
  *v6 = (*(_DWORD *)(v4 + 8))++;
  v6[1] = 1;
  memcpy_0(v6 + 2, a2, *((unsigned int *)v3 + 4));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
  return 1LL;
}
