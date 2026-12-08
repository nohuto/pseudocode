/*
 * XREFs of MiDeleteSystemPageTableTail
 * Callers:
 *     <none>
 * Callees:
 *     MiFlushTbList
 *     MiFreeUnmappedPageTables
 *     MiReturnCommit
 *     MiReturnSystemCharges
 */

__int64 __fastcall MiDeleteSystemPageTableTail(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  ULONG_PTR v4; // rcx
  __int64 v6; // rbx
  _OWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 168);
  memset(v7, 0, sizeof(v7));
  v9 = 0LL;
  v3 = *(_QWORD *)(v1 + 16);
  v8 = 0LL;
  MiFlushTbList(v3);
  v4 = *(_QWORD *)(v1 + 8);
  if ( v4 )
  {
    MiFreeUnmappedPageTables(v4, v7);
    *(_QWORD *)(v1 + 8) = 0LL;
    if ( (_QWORD)v8 )
    {
      if ( qword_140C6FA98 )
      {
        v6 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 174LL));
        MiReturnCommit(v6, v8 - *((_QWORD *)&v7[0] + 1));
        MiReturnSystemCharges(v6, v8, *(_DWORD *)v1);
      }
    }
  }
  return 0LL;
}
