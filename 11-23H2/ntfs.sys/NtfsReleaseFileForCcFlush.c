/*
 * XREFs of NtfsReleaseFileForCcFlush
 * Callers:
 *     <none>
 * Callees:
 *     TxfSynchronize
 */

__int64 __fastcall NtfsReleaseFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v1 + 16) )
  {
    v2 = *(_QWORD *)(v1 + 512);
    if ( !v2
      || !*(_QWORD *)(*(_QWORD *)(v2 + 64) + 24LL)
      || IoGetTopLevelIrp()
      || ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 176) + 112LL)) )
    {
      if ( *(_WORD *)v1 != 1794 )
      {
        v1 = *(_QWORD *)(v1 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v1 + 112));
    }
    else
    {
      TxfSynchronize(v1, 1);
    }
    if ( IoGetTopLevelIrp() == (PIRP)3 )
    {
      IoSetTopLevelIrp(0LL);
    }
  }
  return 0LL;
}
