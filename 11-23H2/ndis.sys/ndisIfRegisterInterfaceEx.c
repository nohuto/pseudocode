/*
 * XREFs of ndisIfRegisterInterfaceEx
 * Callers:
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     NdisIfRegisterInterface
 * Callees:
 *     ?AllocateAnyBit@IfIndexRange@@QEAAJPEAK@Z
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     memmove
 *     NdisAllocateRefCount
 *     NdisConvertNtStatusToNdisStatus
 *     ndisIfTryAllocatingSuggestedIndex
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_Llq
 *     WPP_RECORDER_SF_qllq
 */

__int64 __fastcall ndisIfRegisterInterfaceEx(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        PNET_IF_INFORMATION a4,
        int a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned __int64 v7; // r12
  unsigned __int64 v9; // rbp
  _WORD *Pool2; // rax
  _WORD *v14; // rdi
  unsigned int Flags; // eax
  __int64 RefCount; // rax
  unsigned __int16 FriendlyNameLength; // cx
  unsigned __int16 v18; // ax
  bool v19; // zf
  _GUID InterfaceGuid; // xmm0
  __int64 v21; // rcx
  _OWORD *v22; // rax
  PNET_IF_INFORMATION v23; // rsi
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // r12
  KIRQL v32; // al
  struct _GUID *v33; // r8
  KIRQL v34; // bp
  __int64 v35; // rcx
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rax
  struct _NDIS_IF_NETWORK_BLOCK *v37; // rsi
  _LIST_ENTRY *i; // r14
  unsigned int v39; // r15d
  IfIndexRange *v40; // rcx
  int v41; // eax
  unsigned int v42; // ebx
  _LIST_ENTRY *v43; // rcx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *Flink; // rdx
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  _QWORD *v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  _QWORD *v51; // rax
  KIRQL v52; // bl
  _GUID NetworkGuid; // xmm0
  unsigned int PhysAddressLength; // eax
  unsigned int v56; // ebp
  __int64 PermanentPhysAddressOffset; // rax
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  int v59; // [rsp+20h] [rbp-68h]
  unsigned int v60; // [rsp+98h] [rbp+10h] BYREF

  v7 = HIWORD(a2);
  v9 = (a2 >> 24) & 0xFFFFFF;
  v60 = (a2 >> 24) & 0xFFFFFF;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qllq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, v59);
  }
  if ( !a4 )
  {
    goto LABEL_59;
  }
  if ( a4->Header.Revision != 1 )
  {
    v42 = -1073741637;
    goto LABEL_36;
  }
  if ( a4->Header.Size < 0x60u )
  {
LABEL_59:
    v42 = -1073741811;
    goto LABEL_36;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5D8uLL, 'fiDN');
  v14 = Pool2;
  if ( !Pool2 )
  {
    v42 = -1073741670;
    goto LABEL_36;
  }
  *Pool2 = 275;
  Pool2[1] = 1496;
  if ( (unsigned int)(v9 - 32512) > 0x4100 && (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v7, &v60, 0, 0) )
  {
    goto LABEL_44;
  }
  Flags = a4->Flags;
  *((_DWORD *)v14 + 334) = Flags;
  *((_DWORD *)v14 + 140) = Flags;
  *((_DWORD *)v14 + 335) = a4->WanTunnelType;
  *((_DWORD *)v14 + 336) = a4->PortNumber;
  *((_DWORD *)v14 + 354) = a4->SupportedStatistics;
  *((_DWORD *)v14 + 350) = a5;
  *((_QWORD *)v14 + 164) = a2;
  *((_DWORD *)v14 + 326) = 1;
  RefCount = NdisAllocateRefCount(0x12u, 2);
  FriendlyNameLength = a4->FriendlyNameLength;
  *((_QWORD *)v14 + 179) = RefCount;
  v18 = 512;
  if ( FriendlyNameLength > 0x200u )
  {
    v14[4] = 512;
    goto LABEL_11;
  }
  v14[4] = FriendlyNameLength;
  v18 = FriendlyNameLength;
  if ( FriendlyNameLength )
  {
LABEL_11:
    memmove(v14 + 5, &a4->Header.Type + a4->FriendlyNameOffset, v18);
  }
  v19 = a1 == qword_1C00F7330;
  InterfaceGuid = a4->InterfaceGuid;
  *((_DWORD *)v14 + 132) = a4->AccessType;
  *((_DWORD *)v14 + 133) = a4->DirectionType;
  *((_DWORD *)v14 + 134) = a4->ConnectionType;
  *((_BYTE *)v14 + 556) = a4->ifConnectorPresent;
  *((_DWORD *)v14 + 141) = a4->MediaType;
  *((_DWORD *)v14 + 142) = a4->PhysicalMediumType;
  v14[262] = v7;
  *(_GUID *)(v14 + 270) = InterfaceGuid;
  if ( v19 || a1 == qword_1C00F7328 )
  {
    v21 = 5LL;
    v22 = v14 + 288;
    v23 = a4 + 1;
    do
    {
      v24 = *(_OWORD *)&v23->PhysicalLocation.FunctionNumber;
      *v22 = *(_OWORD *)&v23->Header.Type;
      v25 = *(_OWORD *)&v23->DirectionType;
      v22[1] = v24;
      v26 = *(_OWORD *)&v23->FriendlyNameLength;
      v22[2] = v25;
      v27 = *(_OWORD *)&v23->InterfaceGuid.Data4[4];
      v22[3] = v26;
      v28 = *(_OWORD *)&v23->NetworkGuid.Data4[4];
      v22[4] = v27;
      v29 = *(_OWORD *)&v23[1].Header.Type;
      v22[5] = v28;
      v30 = *(_OWORD *)&v23[1].PhysicalLocation.FunctionNumber;
      v23 = (PNET_IF_INFORMATION)((char *)v23 + 128);
      v22[6] = v29;
      v22 += 8;
      *(v22 - 1) = v30;
      --v21;
    }
    while ( v21 );
    *v22 = *(_OWORD *)&v23->Header.Type;
    *((_BYTE *)v14 + 1393) = 1;
    *((_QWORD *)v14 + 165) = v14;
    if ( a3 )
    {
      v31 = a3;
      *((_QWORD *)v14 + 176) = a3;
      *((_BYTE *)v14 + 1394) = 1;
      goto LABEL_17;
    }
    goto LABEL_39;
  }
  NetworkGuid = a4->NetworkGuid;
  PhysAddressLength = a4->PhysAddressLength;
  *((_QWORD *)v14 + 165) = a3;
  *(_GUID *)(v14 + 290) = NetworkGuid;
  if ( PhysAddressLength > 0x20 )
  {
LABEL_44:
    v42 = -1073741811;
LABEL_56:
    ExFreePoolWithTag(v14, 0);
    goto LABEL_36;
  }
  v14[562] = PhysAddressLength;
  v14[579] = PhysAddressLength;
  if ( !(_WORD)PhysAddressLength )
  {
LABEL_39:
    v31 = 0LL;
    goto LABEL_17;
  }
  v56 = PhysAddressLength;
  memmove(v14 + 563, &a4->Header.Type + a4->PhysAddressOffset, PhysAddressLength);
  PermanentPhysAddressOffset = a4->PermanentPhysAddressOffset;
  if ( (_WORD)PermanentPhysAddressOffset )
  {
    memmove(v14 + 580, &a4->Header.Type + PermanentPhysAddressOffset, v56);
    goto LABEL_39;
  }
  v31 = 0LL;
LABEL_17:
  v32 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v33 = (struct _GUID *)(v14 + 290);
  v34 = v32;
  v35 = *(_QWORD *)(v14 + 290) - *(_QWORD *)&ndisDefaultNetworkGuid.Data1;
  if ( !v35 )
  {
    v35 = *(_QWORD *)(v14 + 294) - *(_QWORD *)ndisDefaultNetworkGuid.Data4;
  }
  if ( !v35 )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(1u);
    if ( !CompartmentBlock )
    {
      goto LABEL_53;
    }
    *v33 = *(struct _GUID *)(*((_QWORD *)CompartmentBlock + 7) + 32LL);
  }
  NetworkBlock = ndisIfFindNetworkBlock(v33);
  v37 = NetworkBlock;
  if ( !NetworkBlock || (*((_DWORD *)NetworkBlock + 18) & 3) != 0 )
  {
LABEL_53:
    v42 = -1073741811;
LABEL_55:
    KeReleaseSpinLock(&ndisIfListLock, v34);
    goto LABEL_56;
  }
  for ( i = ndisIfList.Flink; i != &ndisIfList && i[5].Flink <= (_LIST_ENTRY *)a2; i = i->Flink )
  {
    if ( i[5].Flink == (_LIST_ENTRY *)a2 )
    {
      v42 = -1073741270;
      goto LABEL_55;
    }
  }
  v39 = a6;
  v60 = 0;
  if ( !ndisIfTryAllocatingSuggestedIndex(a6) )
  {
    v41 = IfIndexRange::AllocateAnyBit(v40, &v60);
    v42 = NdisConvertNtStatusToNdisStatus(v41);
    if ( v42 )
    {
      goto LABEL_55;
    }
    v39 = v60;
  }
  *((_DWORD *)v14 + 1) = v39;
  v43 = (_LIST_ENTRY *)(v14 + 616);
  Blink = i->Blink;
  Flink = Blink->Flink;
  if ( Blink->Flink->Blink != Blink )
  {
    goto LABEL_57;
  }
  v43->Flink = Flink;
  *((_QWORD *)v14 + 155) = Blink;
  Flink->Blink = v43;
  Blink->Flink = v43;
  v46 = a1 + 3;
  v47 = a1[3];
  v48 = v14 + 624;
  *((_QWORD *)v14 + 166) = a1;
  if ( *(_QWORD **)(v47 + 8) != a1 + 3
    || (*((_QWORD *)v14 + 157) = v46,
        *v48 = v47,
        *(_QWORD *)(v47 + 8) = v48,
        *v46 = v48,
        v49 = (_QWORD *)((char *)v37 + 56),
        v50 = *((_QWORD *)v37 + 7),
        v51 = v14 + 632,
        *(struct _NDIS_IF_NETWORK_BLOCK **)(v50 + 8) != (struct _NDIS_IF_NETWORK_BLOCK *)((char *)v37 + 56)) )
  {
LABEL_57:
    __fastfail(3u);
  }
  *v51 = v50;
  ++ndisInterfaceCount;
  *((_QWORD *)v14 + 159) = v49;
  *(_QWORD *)(v50 + 8) = v51;
  *v49 = v51;
  *((_DWORD *)v14 + 144) = *(_DWORD *)(*((_QWORD *)v37 + 6) + 16LL);
  *((_QWORD *)v14 + 171) = v37;
  *((_QWORD *)v14 + 172) = *((_QWORD *)v37 + 6);
  ++*((_DWORD *)v37 + 19);
  if ( v31 )
  {
    *(_QWORD *)(v31 + 688) = v14;
    *(_DWORD *)(v31 + 680) = v39;
  }
  NdisReferenceWithTag(*((struct _NDIS_REFCOUNT_BLOCK **)v14 + 179), 0);
  ++*((_DWORD *)v14 + 326);
  KeReleaseSpinLock(&ndisIfListLock, v34);
  ndisNsiNotifyClientInterfaceChange((struct _NDIS_IF_BLOCK *)v14, 1, 0LL, 1);
  v52 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v14, 0);
  KeReleaseSpinLock(&ndisIfListLock, v52);
  *a7 = v39;
  v42 = 0;
LABEL_36:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Llq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, v59);
  }
  return v42;
}
