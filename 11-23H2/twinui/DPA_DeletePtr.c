/*
 * XREFs of DPA_DeletePtr @ 0x1803FEBE0
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A43BC (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801A44C0 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x18005AF98 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 */

// local variable allocation has failed, the output may be wrong!
PVOID __stdcall DPA_DeletePtr(HDPA hdpa, int i)
{
  int v3; // r8d
  __int64 v4; // r9
  void **v5; // rcx
  void *v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !hdpa )
    return 0LL;
  if ( i < 0 )
    return 0LL;
  v3 = *(_DWORD *)hdpa;
  if ( i >= *(_DWORD *)hdpa )
    return 0LL;
  v4 = *((_QWORD *)hdpa + 1);
  v5 = (void **)(v4 + 8LL * i);
  v6 = *v5;
  if ( i < v3 - 1 )
    memmove_0(v5, (const void *)(v4 + 8LL * (i + 1)), 8LL * (v3 - i - 1));
  --*(_DWORD *)hdpa;
  if ( *((_DWORD *)hdpa + 6) - *(_DWORD *)hdpa > *((_DWORD *)hdpa + 7) )
  {
    if ( (int)CCv6s_HeapReallocArray<void *>(
                *((void **)hdpa + 2),
                *(__int64 *)&i,
                *((void **)hdpa + 1),
                v4,
                *((_DWORD *)hdpa + 6) - *((_DWORD *)hdpa + 7),
                &v8) >= 0 )
      *((_QWORD *)hdpa + 1) = v8;
    *((_DWORD *)hdpa + 6) -= *((_DWORD *)hdpa + 7);
  }
  return v6;
}
