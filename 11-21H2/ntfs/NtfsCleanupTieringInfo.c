/*
 * XREFs of NtfsCleanupTieringInfo @ 0x1C015C57C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 *     NtfsCreateDefaultTier @ 0x1C0195938 (NtfsCreateDefaultTier.c)
 * Callees:
 *     NtfsUninitializeCachedRuns @ 0x1C0185FB8 (NtfsUninitializeCachedRuns.c)
 */

_QWORD *__fastcall NtfsCleanupTieringInfo(_QWORD **a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  PVOID *v5; // rsi
  __int64 v6; // rbp
  _QWORD **v7; // rsi
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  wchar_t *v10; // rcx

  while ( 1 )
  {
    result = *a1;
    if ( *a1 == a1 )
      return result;
    if ( (_QWORD **)result[1] != a1 || (v3 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
LABEL_18:
      __fastfail(3u);
    *a1 = v3;
    v4 = result - 1;
    v3[1] = a1;
    NtfsUninitializeCachedRuns(result + 10);
    v5 = (PVOID *)(v4 + 22);
    v6 = 31LL;
    do
    {
      if ( *v5 )
      {
        NtfsUninitializeCachedRuns(*v5);
        ExFreePoolWithTag(*v5, 0);
        *v5 = 0LL;
      }
      ++v5;
      --v6;
    }
    while ( v6 );
    v7 = (_QWORD **)(v4 + 9);
    while ( 1 )
    {
      v8 = *v7;
      if ( *v7 == v7 )
        break;
      if ( (_QWORD **)v8[1] != v7 )
        goto LABEL_18;
      v9 = (_QWORD *)*v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
        goto LABEL_18;
      *v7 = v9;
      v9[1] = v7;
      ExFreePoolWithTag(v8, 0);
    }
    v10 = (wchar_t *)v4[7];
    if ( v10 )
    {
      if ( v10 != L"Default" )
        ExFreePoolWithTag(v10, 0);
      v4[7] = 0LL;
    }
    ExFreePoolWithTag(v4, 0);
  }
}
