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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 168);
  memset(v9, 0, sizeof(v9));
  v11 = 0LL;
  v3 = *(_QWORD *)(v1 + 16);
  v10 = 0LL;
  MiFlushTbList(v3);
  v4 = *(_QWORD *)(v1 + 8);
  if ( v4 )
  {
    MiFreeUnmappedPageTables(v4, v9);
    *(_QWORD *)(v1 + 8) = 0LL;
    if ( (_QWORD)v10 )
    {
      if ( qword_140C6FA98 )
      {
        v8 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 174LL));
        MiReturnCommit(v8, v10 - *((_QWORD *)&v9[0] + 1), v6, v7);
        MiReturnSystemCharges(v8, v10, *(_DWORD *)v1);
      }
    }
  }
  return 0LL;
}
