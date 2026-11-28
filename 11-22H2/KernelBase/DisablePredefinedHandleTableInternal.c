/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180076970
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180076940 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076A28 @ 0x180076A28 (sub_180076A28.c)
 *     sub_180076B44 @ 0x180076B44 (sub_180076B44.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  unsigned int v5; // eax
  void *v6; // rbx
  HANDLE *v7; // rcx

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&stru_180383C50);
  if ( a1 )
  {
    v5 = sub_180076B44((unsigned int)a1);
    v2 = sub_180076A28(v5);
  }
  else
  {
    do
    {
      v3 = sub_180076A28((unsigned int)a1);
      if ( v3 )
      {
        *(_QWORD *)(v3 + 24) = v2;
        v2 = v3;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&stru_180383C50);
  while ( v2 )
  {
    v6 = (void *)v2;
    v2 = sub_180076BB4(v2, v2);
    sub_18006DA88(v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 0LL;
}
