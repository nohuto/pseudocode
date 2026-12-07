/*
 * XREFs of VrpAllocateDiffHiveEntry
 * Callers:
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeWaitChain
 *     memmove
 *     RtlUpcaseUnicodeChar
 */

_QWORD *__fastcall VrpAllocateDiffHiveEntry(unsigned __int16 *a1, const void **a2)
{
  _QWORD *Pool2; // rbx
  __int64 v5; // rbp
  WCHAR *v6; // rdi
  WCHAR *v7; // r14
  unsigned int v8; // eax
  unsigned int v9; // eax
  WCHAR v11; // [rsp+40h] [rbp+8h]

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *a1 + *(unsigned __int16 *)a2 + 68LL, 'geRV');
  if ( Pool2 )
  {
    v5 = 314159LL;
    v6 = (WCHAR *)*((_QWORD *)a1 + 1);
    v7 = &v6[(unsigned __int64)*a1 >> 1];
    while ( v6 < v7 )
    {
      v11 = RtlUpcaseUnicodeChar(*v6++);
      v5 = HIBYTE(v11) + 37 * ((unsigned __int8)v11 + 37 * v5);
    }
    Pool2[3] = 0LL;
    Pool2[1] = v5;
    Pool2[2] = 1LL;
    KeInitializeWaitChain(Pool2 + 6);
    v8 = *a1;
    *((_WORD *)Pool2 + 32) = v8;
    memmove((char *)Pool2 + 68, *((const void **)a1 + 1), v8);
    v9 = *(unsigned __int16 *)a2;
    *((_WORD *)Pool2 + 33) = v9;
    memmove((char *)Pool2 + 2 * ((unsigned __int64)*((unsigned __int16 *)Pool2 + 32) >> 1) + 68, a2[1], v9);
  }
  return Pool2;
}
