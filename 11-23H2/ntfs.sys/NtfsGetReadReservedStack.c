/*
 * XREFs of NtfsGetReadReservedStack
 * Callers:
 *     NtfsCommonReadOnNewStack
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetReadReservedStack(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rbx

  v3 = *(_QWORD *)(a2 + 176);
  v4 = *(_DWORD *)(v3 + 8);
  if ( !v4 )
  {
    if ( a1 != *(_QWORD *)(a1 + 136) || !LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      v5 = (unsigned int)(ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) != 0)
         + 4;
      return NtfsReserveStackRead[v5];
    }
    goto LABEL_4;
  }
  if ( v4 == 6 )
  {
    if ( a1 != *(_QWORD *)(a1 + 136) || !LOBYTE(IoGetTopLevelIrp()->Type) )
    {
      v5 = (unsigned int)(ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 104LL) + 64LL)) != 0)
         + 6;
      return NtfsReserveStackRead[v5];
    }
LABEL_4:
    v5 = 0LL;
    return NtfsReserveStackRead[v5];
  }
  v5 = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL)) != 0;
  if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7
    || *(_QWORD *)(a2 + 16) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL)) )
  {
    v5 = (unsigned int)v5 | 2;
  }
  return NtfsReserveStackRead[v5];
}
