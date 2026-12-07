/*
 * XREFs of NdisAllocatePacketPoolEx
 * Callers:
 *     ?ndisVerifierAllocatePacketPoolEx@@YAXPEAHPEAPEAXIII@Z
 *     DriverEntry
 *     NdisAllocatePacketPool
 * Callees:
 *     NdisAllocatePacket
 *     NdisFreePacket
 *     NdisPacketSize
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

void __stdcall NdisAllocatePacketPoolEx(
        PNDIS_STATUS Status,
        PNDIS_HANDLE PoolHandle,
        UINT NumberOfDescriptors,
        UINT NumberOfOverflowDescriptors,
        UINT ProtocolReservedLength)
{
  PVOID v5; // rdi
  ULONG v10; // esi
  UINT v11; // edi
  UINT v12; // eax
  unsigned __int16 v13; // bp
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v15; // rbx
  UINT v16; // eax
  KIRQL v17; // al
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v19; // rdi
  int v20; // eax
  KIRQL v21; // al
  _LIST_ENTRY *v22; // r8
  _LIST_ENTRY **v23; // rdx
  int v24; // [rsp+28h] [rbp-40h]
  KSPIN_LOCK v25; // [rsp+30h] [rbp-38h] BYREF
  PVOID v26; // [rsp+38h] [rbp-30h] BYREF
  PNDIS_PACKET Packet; // [rsp+78h] [rbp+10h] BYREF

  v5 = *PoolHandle;
  Packet = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v10 = 1886405710;
  RtlGetCallersAddress((PVOID *)&v25, &v26);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_6bf195b864a83f4f583394206a2d0b8f_Traceguids);
  }
  *PoolHandle = 0LL;
  if ( ((((unsigned int)v5 & 0xFFFFFF) - 5260366LL) & 0xFFFFFFFFFFDFFFFFuLL) == 0 )
  {
    v10 = (unsigned int)v5 & 0x7FFFFFFF;
  }
  if ( NumberOfDescriptors > 0xFFFF )
  {
    goto LABEL_27;
  }
  v11 = NumberOfDescriptors + NumberOfOverflowDescriptors;
  if ( NumberOfDescriptors + NumberOfOverflowDescriptors < NumberOfDescriptors )
  {
    *Status = -1073741811;
    return;
  }
  if ( v11 > 0xFFFF )
  {
    v11 = 0xFFFF;
  }
  v12 = NdisPacketSize(ProtocolReservedLength);
  v13 = v12;
  if ( v12 - 1 > 0xFFFE
    || (Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, v10), (v15 = Pool2) == 0LL) )
  {
LABEL_27:
    *Status = -1073741670;
    return;
  }
  *((_WORD *)Pool2 + 2) = v13;
  *(_DWORD *)Pool2 = v10;
  *((_WORD *)Pool2 + 3) = 0xFC0u / v13;
  if ( 0xFC0u / v13 )
  {
    *((_DWORD *)Pool2 + 5) = 4096;
    *((_WORD *)Pool2 + 4) = (0xFC0u / v13 + v11 - 1) / (0xFC0u / v13);
  }
  KeInitializeSpinLock(Pool2 + 4);
  v16 = *((unsigned __int16 *)v15 + 3);
  if ( v16 > v11 || !(_WORD)v16 )
  {
    v20 = v11 * *((unsigned __int16 *)v15 + 2);
    *((_WORD *)v15 + 3) = v11;
    *((_DWORD *)v15 + 5) = v20 + 64;
    *((_WORD *)v15 + 4) = 1;
  }
  *((_DWORD *)v15 + 4) = 0;
  v15[10] = (KSPIN_LOCK)(v15 + 9);
  v15[9] = (KSPIN_LOCK)(v15 + 9);
  v15[6] = (KSPIN_LOCK)(v15 + 5);
  v15[5] = (KSPIN_LOCK)(v15 + 5);
  v15[8] = (KSPIN_LOCK)(v15 + 7);
  v15[7] = (KSPIN_LOCK)(v15 + 7);
  v17 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalPacketPoolListLock);
  Flink = ndisGlobalPacketPoolList.Flink;
  v19 = (_LIST_ENTRY *)(v15 + 11);
  if ( ndisGlobalPacketPoolList.Flink->Blink != &ndisGlobalPacketPoolList )
  {
    goto LABEL_26;
  }
  v19->Flink = ndisGlobalPacketPoolList.Flink;
  v15[12] = (KSPIN_LOCK)&ndisGlobalPacketPoolList;
  Flink->Blink = v19;
  ndisGlobalPacketPoolList.Flink = (_LIST_ENTRY *)(v15 + 11);
  KeReleaseSpinLock(&ndisGlobalPacketPoolListLock, v17);
  NdisAllocatePacket(Status, &Packet, v15);
  if ( !*Status )
  {
    NdisFreePacket(Packet);
    v15[3] = v25;
    *PoolHandle = v15;
    goto LABEL_18;
  }
  v21 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalPacketPoolListLock);
  v22 = v19->Flink;
  if ( v19->Flink->Blink != v19 || (v23 = (_LIST_ENTRY **)v15[12], *v23 != v19) )
  {
LABEL_26:
    __fastfail(3u);
  }
  *v23 = v22;
  v22->Blink = (_LIST_ENTRY *)v23;
  KeReleaseSpinLock(&ndisGlobalPacketPoolListLock, v21);
  ExFreePoolWithTag(v15, 0);
LABEL_18:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v24 = *Status;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xBu,
      (LPGUID)&WPP_6bf195b864a83f4f583394206a2d0b8f_Traceguids,
      v24);
  }
}
