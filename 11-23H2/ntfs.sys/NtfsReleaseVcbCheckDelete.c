/*
 * XREFs of NtfsReleaseVcbCheckDelete
 * Callers:
 *     NtfsCommonClose
 *     NtfsCommonPnp
 *     NtfsForEachVcb
 *     NtfsFsdPnp
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMountVolume
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalWorker
 *     NtfsVerifyVolumeRequest
 *     TxfInitializeVolume
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsBugcheckExceptionFilter
 *     NtfsDeleteVcb
 *     NtfsInitializeVcbPlaceholder
 *     NtfsReleaseVcb
 *     NtfsShutdownVolume
 *     SetFlagInterlocked
 */

char __fastcall NtfsReleaseVcbCheckDelete(_LIST_ENTRY *Context1, _ERESOURCE *a2)
{
  char v3; // r12
  int Flink_high; // eax
  int v5; // edi
  int v6; // ecx
  unsigned int *v7; // rcx
  _ERESOURCE *v8; // rcx
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY **v11; // rcx
  POWNER_ENTRY OwnerTable; // rax
  _LIST_ENTRY *Blink; // rdx
  POWNER_ENTRY v14; // rax
  __int64 v15; // rcx
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY **v17; // rax
  __int64 v18; // rcx
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY **v21; // rax
  _LIST_ENTRY *v22; // rcx
  char v23; // [rsp+20h] [rbp-58h]
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  _LIST_ENTRY *v25; // [rsp+40h] [rbp-38h]
  _ERESOURCE *v26; // [rsp+88h] [rbp+10h] BYREF
  KIRQL Irql; // [rsp+90h] [rbp+18h] BYREF
  char v28; // [rsp+98h] [rbp+20h]

  v26 = a2;
  v24 = 0LL;
  v25 = 0LL;
  v3 = 1;
  v23 = 0;
  Flink_high = HIDWORD(a2->SystemResourcesList.Flink);
  if ( (Flink_high & 0x800) != 0 && !HIDWORD(a2[2].OwnerEntry.OwnerThread) && !a2[2].NumberOfExclusiveWaiters )
  {
    Irql = 0;
    if ( (Flink_high & 0x400) != 0 && a2[2].ExclusiveWaiters )
    {
      IoAcquireVpbSpinLock(&Irql);
      v5 = *((_DWORD *)v26[2].ExclusiveWaiters + 7);
      IoReleaseVpbSpinLock(Irql);
      a2 = v26;
    }
    else
    {
      v5 = 0;
    }
    v6 = 0;
    if ( a2[2].SystemResourcesList.Blink )
    {
      v6 = (a2[5].OwnerEntry.OwnerThread & 0x800000000LL) == 0;
    }
    if ( v6 == v5 )
    {
      v7 = (unsigned int *)&a2->SystemResourcesList.Flink + 1;
      if ( (HIDWORD(a2->SystemResourcesList.Flink) & 0x2000) == 0 )
      {
        if ( (HIDWORD(Context1->Blink) & 1) == 0 )
        {
          SetFlagInterlocked(v7, 0x40000000u);
          a2 = v26;
          goto LABEL_33;
        }
        SetFlagInterlocked(v7, 0x2000u);
        _InterlockedAdd((volatile signed __int32 *)&v26[2].NumberOfExclusiveWaiters, 1u);
        NtfsReleaseVcb((__int64)Context1, (__int64)v26);
        v3 = 0;
        v28 = 0;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v8 = v26;
        p_Blink = &v26->SystemResourcesList.Blink;
        if ( *p_Blink == (_LIST_ENTRY *)p_Blink )
        {
          v10 = (_LIST_ENTRY *)qword_1C00A7E40;
          if ( *(__int64 **)qword_1C00A7E40 != &qword_1C00A7E38 )
          {
            goto LABEL_46;
          }
          *p_Blink = (_LIST_ENTRY *)&qword_1C00A7E38;
          p_Blink[1] = v10;
          v10->Flink = (_LIST_ENTRY *)p_Blink;
          qword_1C00A7E40 = (__int64)p_Blink;
          v8 = v26;
        }
        if ( ExIsResourceAcquiredSharedLite((_ERESOURCE *)((char *)v8 + 2160)) )
        {
          ExReleaseResourceLite(&Resource);
          ClearFlagInterlocked((_DWORD *)&v26->SystemResourcesList.Flink + 1, 0x2000);
          goto LABEL_30;
        }
        NtfsInitializeVcbPlaceholder((__int64)&v24);
        v11 = &v26->SystemResourcesList.Blink;
        OwnerTable = v26->OwnerTable;
        if ( (_LIST_ENTRY **)OwnerTable->OwnerThread != &v26->SystemResourcesList.Blink )
        {
          goto LABEL_46;
        }
        *((_QWORD *)&v24 + 1) = &v26->SystemResourcesList.Blink;
        v25 = (_LIST_ENTRY *)OwnerTable;
        OwnerTable->OwnerThread = (ERESOURCE_THREAD)&v24 + 8;
        v11[1] = (_LIST_ENTRY *)((char *)&v24 + 8);
        Blink = v26->SystemResourcesList.Blink;
        v14 = v26->OwnerTable;
        if ( (_LIST_ENTRY **)Blink->Blink != &v26->SystemResourcesList.Blink
          || (_LIST_ENTRY **)v14->OwnerThread != &v26->SystemResourcesList.Blink )
        {
          goto LABEL_46;
        }
        v14->OwnerThread = (ERESOURCE_THREAD)Blink;
        Blink->Blink = (_LIST_ENTRY *)v14;
        ExReleaseResourceLite(&Resource);
        if ( NtfsDeleteVcb((__int64)Context1, &v26) )
        {
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v15 = *((_QWORD *)&v24 + 1);
          v16 = v25;
          if ( *(__int128 **)(*((_QWORD *)&v24 + 1) + 8LL) == (__int128 *)((char *)&v24 + 8)
            && v25->Flink == (_LIST_ENTRY *)((char *)&v24 + 8) )
          {
            v25->Flink = (_LIST_ENTRY *)*((_QWORD *)&v24 + 1);
            *(_QWORD *)(v15 + 8) = v16;
            ExReleaseResourceLite(&Resource);
            v23 = 1;
LABEL_30:
            if ( !v23 )
            {
              _InterlockedDecrement((volatile signed __int32 *)&v26[2].NumberOfExclusiveWaiters);
            }
            a2 = v26;
            goto LABEL_33;
          }
        }
        else
        {
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          if ( (dword_1C00A81B8 & 0x1000) != 0 && (HIDWORD(v26->SystemResourcesList.Flink) & 0x20) == 0 )
          {
            ExReleaseResourceLite(&Resource);
            NtfsShutdownVolume(Context1, (__int64)v26, 0);
            ExAcquireResourceExclusiveLite(&Resource, 1u);
          }
          v17 = &v26->SystemResourcesList.Blink;
          v18 = *((_QWORD *)&v24 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v24 + 1) + 8LL) == (__int128 *)((char *)&v24 + 8) )
          {
            *v17 = (_LIST_ENTRY *)*((_QWORD *)&v24 + 1);
            v17[1] = (_LIST_ENTRY *)((char *)&v24 + 8);
            *(_QWORD *)(v18 + 8) = v17;
            *((_QWORD *)&v24 + 1) = v17;
            v19 = v25;
            if ( v17[1] == (_LIST_ENTRY *)((char *)&v24 + 8) && v25->Flink == (_LIST_ENTRY *)((char *)&v24 + 8) )
            {
              v25->Flink = (_LIST_ENTRY *)v17;
              v17[1] = v19;
              ClearFlagInterlocked((_DWORD *)&v26->SystemResourcesList.Flink + 1, 0x2000);
              ExReleaseResourceLite(&Resource);
              goto LABEL_30;
            }
          }
        }
        __fastfail(3u);
      }
    }
  }
LABEL_33:
  if ( v3 )
  {
    if ( (HIDWORD(a2->SystemResourcesList.Flink) & 0x800) == 0 )
    {
      NtfsReleaseVcb((__int64)Context1, (__int64)a2);
      return v23;
    }
    _InterlockedAdd((volatile signed __int32 *)&a2[2].NumberOfExclusiveWaiters, 1u);
    NtfsReleaseVcb((__int64)Context1, (__int64)v26);
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v21 = &v26->SystemResourcesList.Blink;
    if ( *v21 != (_LIST_ENTRY *)v21 )
    {
LABEL_45:
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)&v26[2].NumberOfExclusiveWaiters);
      return v23;
    }
    v22 = (_LIST_ENTRY *)qword_1C00A7E40;
    if ( *(__int64 **)qword_1C00A7E40 == &qword_1C00A7E38 )
    {
      *v21 = (_LIST_ENTRY *)&qword_1C00A7E38;
      v21[1] = v22;
      v22->Flink = (_LIST_ENTRY *)v21;
      qword_1C00A7E40 = (__int64)v21;
      goto LABEL_45;
    }
LABEL_46:
    __fastfail(3u);
  }
  return v23;
}
