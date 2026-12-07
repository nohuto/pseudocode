/*
 * XREFs of ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     NdisOpenAdapter
 * Callees:
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInvokeOpenAdapterComplete@@_Y2PAGE@@AXPEAU_NDIS_OPEN_BLOCK@@H@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     ndisFindRootDevice
 *     ndisPktMonOpenRegister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qZZ
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisOpenAdapterLegacyProtocol(
        int *a1,
        int *a2,
        void **a3,
        unsigned int *a4,
        enum _NDIS_MEDIUM *a5,
        unsigned int a6,
        __int64 NewIrql,
        void *a8,
        struct _UNICODE_STRING *a9,
        char a10,
        struct _NDIS_MINIPORT_BLOCK *a11,
        int *a12)
{
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rdi
  struct _STRING *v13; // rbx
  char *Pool2; // r13
  struct _UNICODE_STRING *v17; // r12
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r8
  enum _NDIS_MEDIUM *v21; // r9
  UNICODE_STRING *v22; // r15
  const struct _UNICODE_STRING *v23; // r12
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct NDIS_BIND_PROTOCOL_LINK *DynamicBinding; // r15
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  KIRQL v29; // al
  __int64 v30; // rcx
  enum _NDIS_MEDIUM *v31; // rax
  char v32; // r12
  KIRQL v33; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  struct _NDIS_MINIPORT_BLOCK *v35; // rdx
  __int64 v36; // rcx
  int *v37; // rcx
  __int64 v38; // rdx
  struct _NDIS_MINIPORT_BLOCK *v39; // rcx
  _NDIS_STATUS_UNBIND_WORKITEM *StatusUnbindWorkItem; // rcx
  __int64 v41; // rdx
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  const struct _UNICODE_STRING *v44; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING *v45; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING String1; // [rsp+68h] [rbp-98h] BYREF
  int *v47; // [rsp+80h] [rbp-80h] BYREF
  void **v48; // [rsp+88h] [rbp-78h]
  unsigned int *v49; // [rsp+90h] [rbp-70h]
  enum _NDIS_MEDIUM *v50; // [rsp+98h] [rbp-68h]
  unsigned int v51; // [rsp+A0h] [rbp-60h]
  int v52; // [rsp+A4h] [rbp-5Ch]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  void *v54; // [rsp+B0h] [rbp-50h]
  struct _UNICODE_STRING *v55; // [rsp+B8h] [rbp-48h]
  char v56[224]; // [rsp+C0h] [rbp-40h] BYREF
  char v57; // [rsp+1B0h] [rbp+B0h]
  char v58; // [rsp+1B8h] [rbp+B8h]

  *(_QWORD *)&String1.Length = 2359330LL;
  OpenBlock = 0LL;
  a11 = 0LL;
  v13 = 0LL;
  v44 = 0LL;
  Pool2 = 0LL;
  v58 = 0;
  v57 = 0;
  a10 = 0;
  v43 = 0LL;
  String1.Buffer = L"\\??\\ROOT#VMS_VSMP";
  v17 = a9;
  v18 = NewIrql;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      (__int64)a3,
      0x17u,
      MessageGuid,
      NewIrql,
      (unsigned __int16 *)(NewIrql + 72),
      &a9->Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  *a3 = 0LL;
  if ( !ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)v18, 9u) )
  {
    *a1 = -1073676286;
    goto LABEL_78;
  }
  v22 = *(UNICODE_STRING **)(v18 + 432);
  v58 = 1;
  v45 = v22;
  if ( v22 )
  {
    v23 = *(const struct _UNICODE_STRING **)(v18 + 440);
    v13 = *(struct _STRING **)(v18 + 456);
    v44 = v23;
    a11 = (struct _NDIS_MINIPORT_BLOCK *)v13;
  }
  else
  {
    ndisFindRootDevice(&v17->Length, (*(_DWORD *)(v18 + 64) & 0x20000000) != 0, &v45, &v44, &a11, MPREF_PT_OPENING);
    v13 = (struct _STRING *)a11;
    if ( a11 )
    {
      v52 = 0;
      v48 = a3;
      v49 = a4;
      v50 = a5;
      v55 = v17;
      v51 = a6;
      v54 = a8;
      v47 = a1;
      v53 = v18;
      Ndis::BindEngine::BeginPolicyUpdates(&a11->BindEngine);
      DynamicBinding = (struct NDIS_BIND_PROTOCOL_LINK *)Ndis::BindStack::CreateDynamicBinding(
                                                           (__int64)&v13[313],
                                                           (__int64 *)(v18 + 824),
                                                           (_NDIS_MINIPORT_BLOCK *)v13,
                                                           UnsolicitedOpen);
      if ( DynamicBinding )
      {
        DynamicBinding->BindState.m_AdditionalContext = &v47;
        if ( Ndis::BindState::SetBinding(
               &DynamicBinding->BindState,
               BindingEnabled,
               Reason_DisabledByLegacyIoctl|Reason_DriverRejectedBinding|Reason_LastRestartAttemptFailed|Reason_LastBindAttemptFailed) )
        {
          memset(v56, 0, 0xA0uLL);
          if ( (unsigned __int8)byte_1C00F5443 >= 4u )
          {
            ndisGetBindLinkNameForTracing(DynamicBinding, (struct NDIS_PNPTRACE_LOCALS *)v56);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v24,
                0x1Cu,
                0x18u,
                (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
                *(unsigned __int16 **)&v56[8],
                *(_QWORD *)v56);
            }
          }
        }
      }
      else
      {
        *a1 = -1073741670;
      }
      Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)&v13[319].Buffer, v24);
      Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)&v13[319].Buffer, RunSynchronous, 0);
      if ( !*v48 && !*a1 )
      {
        *a1 = -1073676271;
      }
      LOBYTE(v27) = 9;
      v58 = 0;
      ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)v18, v26, v27, v28);
      ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v13, 0x2Cu);
      goto LABEL_78;
    }
    v22 = v45;
    v23 = v44;
    a10 = 1;
  }
  *(_QWORD *)(v18 + 432) = 0LL;
  if ( !v13 || ((__int64)v13[7].Buffer & 0x10000) == 0 )
  {
    *a1 = -1073676282;
LABEL_78:
    if ( a12 )
    {
      *a12 = *a1;
    }
    goto LABEL_80;
  }
  if ( RtlPrefixUnicodeString(&String1, (PCUNICODE_STRING)&v13[22].Buffer, 1u) )
  {
    *a1 = -1073676281;
    goto LABEL_78;
  }
  OpenBlock = ndisAllocateOpenBlock((struct _NDIS_MINIPORT_BLOCK *)v13, (struct _NDIS_PROTOCOL_BLOCK *)v18, 0);
  if ( !OpenBlock )
  {
    *a1 = -1073741670;
    goto LABEL_78;
  }
  v29 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  OpenBlock->NextGlobalOpen = ndisGlobalOpenList;
  LOBYTE(NewIrql) = v29;
  ndisGlobalOpenList = OpenBlock;
  v57 = 1;
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v29);
  v19 = a6;
  OpenBlock->ProtocolBindingContext = a8;
  OpenBlock->BindDeviceName = v22;
  OpenBlock->RootDeviceName = (_UNICODE_STRING *)v23;
  OpenBlock->MiniportHandle = (_NDIS_MINIPORT_BLOCK *)v13;
  OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)v18;
  *a3 = OpenBlock;
  if ( ((__int64)v13[35].Buffer & 0x80000001) == 0x80000001 )
  {
    LODWORD(v30) = 0;
    if ( a6 )
    {
      v31 = a5;
      do
      {
        if ( *v31 == NdisMediumWan )
        {
          break;
        }
        LODWORD(v30) = v30 + 1;
        ++v31;
      }
      while ( (unsigned int)v30 < a6 );
    }
  }
  else
  {
    v30 = 0LL;
    if ( a6 )
    {
      v20 = *(unsigned int *)&v13[29].Length;
      v21 = a5;
      do
      {
        if ( a5[v30] == (_DWORD)v20 )
        {
          break;
        }
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < a6 );
    }
  }
  if ( (_DWORD)v30 == a6 )
  {
    *a1 = -1073676263;
    goto LABEL_78;
  }
  *a4 = v30;
  if ( (HIDWORD(v13[7].Buffer) & 0x40000000) != 0 )
  {
    v43 = 0x100080180LL;
    if ( (unsigned int)ndisMDoMiniportOp((struct _NDIS_MINIPORT_BLOCK *)v13, 0, 0x1021Eu, &v43, 8u, 1u, 1u) )
    {
      *a1 = -1073741823;
      goto LABEL_78;
    }
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v13, (unsigned __int8 *)&NewIrql);
  if ( ((__int64)v13[7].Buffer & 0x40000) == 0 )
  {
    while ( BYTE1(v13[5].Buffer) )
    {
      v13[32].Buffer = 0LL;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v13[6].Length);
      KeStallExecutionProcessor(1u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v13[6].Length);
      v13[32].Buffer = (char *)KeGetCurrentThread();
    }
    BYTE1(v13[5].Buffer) = 1;
    v13 = (struct _STRING *)a11;
    a11->LockThread = KeGetCurrentThread();
  }
  ndisMOpenAdapter(a1, OpenBlock, (struct _NDIS_MINIPORT_BLOCK *)v13);
  if ( *a1 )
  {
    v32 = a10;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x19u,
        (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
        OpenBlock,
        v18,
        v13);
    }
    v32 = a10;
    if ( a10 )
    {
      v13 = (struct _STRING *)a11;
      OpenBlock->OpenFlags |= 0x400000u;
    }
    if ( ((__int64)v13[7].Buffer & 0x20020000) == 0 )
    {
      ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v13, 2u);
    }
    if ( ((__int64)v13[7].Buffer & 0x20000) != 0 && OpenBlock->ProtocolHandle->CoAfRegisterNotifyHandler )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
      if ( Pool2 )
      {
        ndisMReferenceOpen((__int64)OpenBlock, 0);
        _InterlockedIncrement(&OpenBlock->PendingAfNotifications);
        *((_QWORD *)Pool2 + 1) = 0LL;
        v13 = (struct _STRING *)a11;
        *((_QWORD *)Pool2 + 3) = ndisMFinishQueuedPendingOpen;
        *(_QWORD *)Pool2 = OpenBlock;
        *((_QWORD *)Pool2 + 4) = Pool2;
      }
      else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x13u,
          0x1Au,
          (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
          OpenBlock);
      }
    }
  }
  if ( ((__int64)v13[7].Buffer & 0x40000) == 0 )
  {
    BYTE1(v13[5].Buffer) = 0;
    v13[116].Buffer = 0LL;
  }
  v33 = NewIrql;
  v13[32].Buffer = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)&v13[6].Length, v33);
  if ( *a1 )
  {
    goto LABEL_78;
  }
  Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)&v13[319].Buffer);
  CurrentLink = Ndis::BindEngine::GetCurrentLink((Ndis::BindEngine *)&v13[319].Buffer);
  OpenBlock->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
  if ( !Ndis::BindState::AddBindContext(&CurrentLink->BindState, OpenBlock) )
  {
    *a1 = -1073741670;
  }
  Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)&v13[319].Buffer, v35);
  v19 = (unsigned int)*a1;
  if ( (_DWORD)v19 )
  {
    goto LABEL_78;
  }
  if ( (HIDWORD(v13[7].Buffer) & 0x2000) != 0 )
  {
    v36 = *(_QWORD *)&v13[249].Length;
    if ( v36 )
    {
      (*(void (__fastcall **)(_QWORD))(v36 + 32))(*(_QWORD *)(v36 + 8));
      LODWORD(v19) = *a1;
    }
  }
  v37 = a12;
  if ( a12 )
  {
    a12 = 0LL;
    *v37 = v19;
  }
  ndisPktMonOpenRegister((__int64)OpenBlock);
  if ( Pool2 )
  {
    v38 = (unsigned int)*a1;
    if ( *(_BYTE *)(v18 + 56) < 6u )
    {
      OpenBlock->ProtocolHandle->OpenAdapterCompleteHandler(OpenBlock->ProtocolBindingContext, v38, v38);
    }
    else
    {
      ndisInvokeOpenAdapterComplete(OpenBlock, v38);
    }
    ndisUpdateCheckForLoopbackFlag((struct _NDIS_MINIPORT_BLOCK *)v13);
    if ( v32 )
    {
      ndisNotifyWmiBindUnbind(v39, (struct _NDIS_PROTOCOL_BLOCK *)v18, 1u);
      a10 = 0;
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(Pool2 + 8), (WORK_QUEUE_TYPE)40);
    *a1 = 259;
    goto LABEL_78;
  }
LABEL_80:
  if ( *a1 )
  {
    if ( *a1 != 259 )
    {
      if ( v58 )
      {
        LOBYTE(v20) = 9;
        ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)v18, v19, v20, (__int64)v21);
      }
      if ( v57 )
      {
        ndisRemoveOpenFromGlobalList(OpenBlock);
      }
      if ( OpenBlock )
      {
        StatusUnbindWorkItem = OpenBlock->StatusUnbindWorkItem;
        if ( StatusUnbindWorkItem )
        {
          ExFreePoolWithTag(StatusUnbindWorkItem, 0);
          OpenBlock->StatusUnbindWorkItem = 0LL;
        }
        ndisFreeOpenBlock(OpenBlock);
      }
      *a3 = 0LL;
    }
  }
  else if ( a10 && v13 )
  {
    ndisNotifyWmiBindUnbind((struct _NDIS_MINIPORT_BLOCK *)v13, (struct _NDIS_PROTOCOL_BLOCK *)v18, 1u);
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v41,
      6u,
      0x1Bu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      v18,
      a11,
      OpenBlock,
      *a1);
  }
}
