/*
 * XREFs of RaBuildHwFirmwareDownloadBufferForMiniport
 * Callers:
 *     RaidAdapterHwFirmwareDownloadIoctl
 * Callees:
 *     memmove
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildHwFirmwareDownloadBufferForMiniport(_QWORD *a1, _IRP *a2, _QWORD *a3, _DWORD *a4)
{
  _IRP *MasterIrp; // rsi
  unsigned int v5; // edi
  __int64 v6; // r14
  _IRP *v7; // r15
  char *v8; // rbx
  unsigned __int64 p_UserEvent; // rbp
  __int64 v10; // r13
  int v11; // eax
  _IRP *v12; // rbp
  char *Pool; // rax
  int v14; // eax
  _BOOL8 v15; // rcx
  int MdlAddress; // eax
  int v17; // eax
  _LIST_ENTRY *p_ThreadListEntry; // rdx
  void *v19; // rcx
  size_t IrpCount; // r8

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  v6 = a1[8];
  v7 = MasterIrp;
  v8 = 0LL;
  LODWORD(p_UserEvent) = 0;
  if ( *(_DWORD *)&MasterIrp->Type != 48 )
  {
    v7 = 0LL;
  }
  if ( *(_DWORD *)v6 == 1431193940 )
  {
    v10 = *(_QWORD *)(v6 + 24);
  }
  else
  {
    v10 = a1[8];
  }
  v11 = *(_DWORD *)(v10 + 5300);
  if ( *(_DWORD *)v6 != 1431193940 )
  {
    v6 = 0LL;
  }
  switch ( v11 )
  {
    case 0:
      goto LABEL_34;
    case 1:
      p_UserEvent = (unsigned __int64)&MasterIrp->AssociatedIrp.MasterIrp->UserEvent;
      goto LABEL_16;
    case 2:
      if ( v7 )
      {
        v12 = v7->AssociatedIrp.MasterIrp;
      }
      else
      {
        v12 = MasterIrp->AssociatedIrp.MasterIrp;
      }
      p_UserEvent = (unsigned __int64)&v12->Overlay;
LABEL_16:
      if ( p_UserEvent > 0xFFFFFFFF )
      {
        v5 = -1073741811;
        goto LABEL_34;
      }
      break;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)p_UserEvent, 0x72536152u, a1);
  v8 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 1771392;
    *(_QWORD *)(Pool + 4) = 0x455241574D524946LL;
    if ( v6 )
    {
      v14 = *(_DWORD *)(v6 + 1320);
    }
    else
    {
      v14 = *(_DWORD *)(v10 + 4060);
    }
    *((_DWORD *)v8 + 3) = v14;
    *((_DWORD *)v8 + 6) = p_UserEvent - 28;
    v15 = v6 == 0;
    *((_DWORD *)v8 + 7) = 1;
    *((_DWORD *)v8 + 8) = 24;
    *((_DWORD *)v8 + 9) = 2;
    *((_DWORD *)v8 + 10) = v15;
    *((_DWORD *)v8 + 11) = 56;
    *((_DWORD *)v8 + 12) = p_UserEvent - 56;
    if ( v7 )
    {
      MdlAddress = (int)v7->MdlAddress;
    }
    else
    {
      MdlAddress = (int)MasterIrp->MdlAddress;
    }
    *((_DWORD *)v8 + 10) = MdlAddress | v15;
    v17 = *(_DWORD *)(v10 + 5300);
    if ( v17 == 1 )
    {
      *((_DWORD *)v8 + 14) = 1;
      p_ThreadListEntry = &MasterIrp->ThreadListEntry;
      v19 = v8 + 80;
      *((_DWORD *)v8 + 15) = MasterIrp->AssociatedIrp.IrpCount + 24;
      *((_QWORD *)v8 + 8) = *(_QWORD *)&MasterIrp->Flags;
      *((_QWORD *)v8 + 9) = MasterIrp->AssociatedIrp.MasterIrp;
      IrpCount = (unsigned int)MasterIrp->AssociatedIrp.IrpCount;
    }
    else
    {
      if ( v17 != 2 )
      {
        goto LABEL_34;
      }
      *((_DWORD *)v8 + 14) = 2;
      if ( v7 )
      {
        p_ThreadListEntry = (_LIST_ENTRY *)&v7->ThreadListEntry.Blink;
        *((_QWORD *)v8 + 8) = *(_QWORD *)&v7->Flags;
        v8[80] = BYTE4(v7->MdlAddress);
        IrpCount = (unsigned int)v7->AssociatedIrp.MasterIrp;
        *((_QWORD *)v8 + 9) = v7->AssociatedIrp.MasterIrp;
        *((_DWORD *)v8 + 15) = IrpCount + 32;
        *((_DWORD *)v8 + 21) = v7->ThreadListEntry.Flink;
      }
      else
      {
        p_ThreadListEntry = &MasterIrp->ThreadListEntry;
        *((_QWORD *)v8 + 8) = *(_QWORD *)&MasterIrp->Flags;
        v8[80] = BYTE4(MasterIrp->MdlAddress);
        IrpCount = (unsigned int)MasterIrp->AssociatedIrp.MasterIrp;
        *((_QWORD *)v8 + 9) = MasterIrp->AssociatedIrp.MasterIrp;
        *((_DWORD *)v8 + 21) = 0;
        *((_DWORD *)v8 + 15) = IrpCount + 32;
      }
      v19 = v8 + 88;
    }
    memmove(v19, p_ThreadListEntry, IrpCount);
    goto LABEL_34;
  }
  v5 = -1073741670;
LABEL_34:
  *a3 = v8;
  *a4 = p_UserEvent;
  return v5;
}
