/*
 * XREFs of ndisCsResiliencyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 */

__int64 __fastcall ndisCsResiliencyCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rax
  KIRQL v5; // al
  struct _NDIS_MINIPORT_BLOCK *v6; // rbx
  KIRQL v7; // di

  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
  {
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
  }
  if ( !v4 && ValueLength == 4 && Value && ndisCsResiliency != (*Value != 0) )
  {
    ndisCsResiliency = *Value != 0;
    v5 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
    v6 = ndisMiniportList;
    v7 = v5;
    while ( v6 )
    {
      if ( v6->AoAc && ndisReferenceMiniport(v6, 0x67u) )
      {
        KeReleaseSpinLock(&ndisMiniportListLock, v7);
        if ( v6->AoAc )
        {
          ndisCsResiliencyChange(v6);
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
        ndisDereferenceMiniport(v6, 0x67u);
      }
      v6 = v6->NextGlobalMiniport;
    }
    KeReleaseSpinLock(&ndisMiniportListLock, v7);
  }
  return 0LL;
}
