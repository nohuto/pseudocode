/*
 * XREFs of sub_18014ECA4 @ 0x18014ECA4
 * Callers:
 *     sub_180042730 @ 0x180042730 (sub_180042730.c)
 * Callees:
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 */

__int64 sub_18014ECA4()
{
  __int64 v0; // rdi
  unsigned int v1; // r10d
  __int64 *v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  void *v6; // rbx
  HANDLE *v7; // rcx

  v0 = 0LL;
  RtlAcquireSRWLockExclusive(&stru_180383C50);
  v1 = 0;
  v2 = (__int64 *)&unk_180380008;
  do
  {
    if ( *((_BYTE *)v2 + 16) != 1 )
    {
      v3 = *v2;
      if ( *v2 )
      {
        do
        {
          v4 = sub_180076BB4(v3, v3);
          *v2 = v4;
          *(_QWORD *)(v5 + 24) = v0;
          v0 = v5;
          v3 = *v2;
        }
        while ( *v2 );
        *(v2 - 1) = 0LL;
      }
    }
    ++v1;
    v2 += 4;
  }
  while ( v1 < 0xA );
  RtlReleaseSRWLockExclusive(&stru_180383C50);
  while ( v0 )
  {
    v6 = (void *)v0;
    v0 = sub_180076BB4(v0, v0);
    sub_18006DA88(v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 1LL;
}
