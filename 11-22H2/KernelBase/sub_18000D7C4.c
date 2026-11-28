/*
 * XREFs of sub_18000D7C4 @ 0x18000D7C4
 * Callers:
 *     sub_18000BDE8 @ 0x18000BDE8 (sub_18000BDE8.c)
 *     sub_18000C3D0 @ 0x18000C3D0 (sub_18000C3D0.c)
 *     sub_18000C8E8 @ 0x18000C8E8 (sub_18000C8E8.c)
 *     sub_18000D080 @ 0x18000D080 (sub_18000D080.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18000D7C4(int a1, const void *a2)
{
  char *v3; // rdi
  signed __int64 v4; // rbx
  _RTL_SRWLOCK *Heap; // rax
  signed __int64 v6; // rsi
  unsigned int v7; // r10d
  _DWORD *v8; // rdx
  unsigned int v9; // r8d
  _DWORD *v10; // r9

  if ( a1 < 0 )
    return 0LL;
  if ( (unsigned __int64)a1 >= 4 )
    return 0LL;
  v3 = (char *)&unk_1803811B0 + 24 * a1;
  if ( !v3 )
    return 0LL;
  v4 = *(_QWORD *)v3;
  if ( !*(_QWORD *)v3 )
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                             NtCurrentPeb()->ProcessHeap,
                             (Flags + 2621440) | 8,
                             (unsigned int)(448 * *((_DWORD *)v3 + 3) + 464));
    v4 = (signed __int64)Heap;
    if ( Heap )
    {
      RtlInitializeSRWLock(Heap);
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v3, v4, 0LL);
      if ( v6 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, Flags + 2621440, (PVOID)v4);
        v4 = v6;
      }
      goto LABEL_8;
    }
    return 0LL;
  }
LABEL_8:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4);
  v7 = *((_DWORD *)v3 + 3);
  v8 = (_DWORD *)(v4 + 16);
  v9 = 0;
  if ( v7 )
  {
    v10 = (_DWORD *)(v4 + 16);
    while ( v10[1] )
    {
      if ( *v8 > *v10 )
        v8 = (_DWORD *)(448LL * v9 + v4 + 16);
      ++v9;
      v10 += 112;
      if ( v9 >= v7 )
        goto LABEL_16;
    }
    v8 = (_DWORD *)(448LL * v9 + v4 + 16);
  }
LABEL_16:
  *v8 = (*(_DWORD *)(v4 + 8))++;
  v8[1] = 1;
  memcpy(v8 + 2, a2, *((unsigned int *)v3 + 4));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
  return 1LL;
}
