/*
 * XREFs of ?ndisIovInitializeNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_PARAMETERS@@PEAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAPEAU_NDIS_PF_BLOCK@@PEAPEAU_NDIS_VPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOidPostIovCreateNicSwitch@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIovInitializeNicSwitch(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_NIC_SWITCH_PARAMETERS *a2,
        struct _NDIS_NIC_SWITCH_BLOCK **a3,
        struct _NDIS_PF_BLOCK **a4,
        struct _NDIS_VPORT_BLOCK **a5)
{
  unsigned int v5; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  struct _NDIS_PF_BLOCK *v14; // rsi
  _QWORD *v15; // rax
  struct _NDIS_VPORT_BLOCK *v16; // rax
  unsigned __int8 Number; // cl

  v5 = 0;
  if ( !a3 || !a4 || !a5 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2A0uLL, 'oiDN');
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    v12 = Pool2 + 10;
    v11[2] = a1;
    *((_DWORD *)v11 + 8) = 1;
    v12[1] = v12;
    *v12 = v12;
    v11[8] = v11 + 7;
    v11[7] = v11 + 7;
    *((_DWORD *)v11 + 9) = a2->SwitchId;
    v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'oiDN');
    v14 = (struct _NDIS_PF_BLOCK *)v13;
    if ( v13 )
    {
      *v13 = a1;
      v13[2] = v11;
      v15 = v13 + 4;
      v11[5] = v14;
      v15[1] = v15;
      *v15 = v15;
      v16 = (struct _NDIS_VPORT_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x388uLL, 'oiDN');
      if ( v16 )
      {
        v16->Flags |= 1u;
        Number = a1->RssBaseProcessor.Number;
        v16->Miniport = a1;
        v16->Open = 0LL;
        v16->NicSwitch = (struct _NDIS_NIC_SWITCH_BLOCK *)v11;
        v16->AttachedFunction = v14;
        *(_WORD *)&v16->VPortParams.Header.Type = 384;
        v16->VPortParams.Header.Size = 752;
        v16->VPortParams.SwitchId = *((_DWORD *)v11 + 9);
        v16->VPortParams.AttachedFunctionId = -1;
        v16->VPortParams.VPortState = NdisNicSwitchVPortStateActivated;
        v16->VPortParams.Flags = 0;
        v16->VPortParams.NumQueuePairs = a2->NumQueuePairsForDefaultVPort;
        v16->VPortParams.ProcessorAffinity.Group = a1->RssBaseProcessor.Group;
        v16->FilterList.Blink = &v16->FilterList;
        v16->FilterList.Flink = &v16->FilterList;
        v16->VPortParams.VPortId = 0;
        v16->VPortParams.InterruptModeration = NdisNicSwitchVPortInterruptModerationUndefined;
        v16->VPortParams.ProcessorAffinity.Mask = 1LL << Number;
        v16->CombinedNdisRSSParameters = 0LL;
        v16->RssParametersBuffer = 0LL;
        *a3 = (struct _NDIS_NIC_SWITCH_BLOCK *)v11;
        *a4 = v14;
        *a5 = v16;
        return v5;
      }
      v5 = -1073741670;
      ExFreePoolWithTag(v14, 0);
    }
    else
    {
      v5 = -1073741670;
    }
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
