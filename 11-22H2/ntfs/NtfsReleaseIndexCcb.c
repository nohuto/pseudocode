/*
 * XREFs of NtfsReleaseIndexCcb @ 0x1C01659FC
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseIndexCcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v8; // rax

  v2 = a1 + 152;
  v4 = a1 + 112;
  FsRtlAcquireHeaderMutex(a1 + 112, a1 + 152);
  v5 = (_QWORD *)(a2 + 192);
  v6 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
  {
    *v5 = 0LL;
  }
  else
  {
    if ( (_QWORD *)v6[1] != v5 || (v8 = *v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *v5 = v8;
    *(_QWORD *)(v8 + 8) = v5;
    KeSetEvent((PRKEVENT)(v6 + 2), 0, 0);
  }
  return FsRtlReleaseHeaderMutex(v4, v2);
}
