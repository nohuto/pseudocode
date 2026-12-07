/*
 * XREFs of FsRtlNotifyCompleteIrpList
 * Callers:
 *     FsRtlCheckNotifyForDelete
 *     FsRtlCheckNotifyForDeleteLite
 *     FsRtlNotifyCleanupOneEntry
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 * Callees:
 *     FsRtlNotifyCompleteIrp
 */

void __fastcall FsRtlNotifyCompleteIrpList(__int64 a1, NTSTATUS a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rax

  v2 = *(_DWORD *)(a1 + 104);
  v3 = a1 + 48;
  *(_DWORD *)(a1 + 104) = 0;
  *(_WORD *)(a1 + 72) &= ~2u;
  *(_DWORD *)(a1 + 108) = 0;
  do
  {
    v6 = *(__int64 **)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v7 = *v6, *(__int64 **)(*v6 + 8) != v6) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = v7;
    *(_QWORD *)(v7 + 8) = v3;
    *v6 = 0LL;
    FsRtlNotifyCompleteIrp((PIRP)(v6 - 21), a1, v2, a2, 1);
  }
  while ( a2 && *(_QWORD *)v3 != v3 );
}
