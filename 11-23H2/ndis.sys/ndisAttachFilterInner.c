/*
 * XREFs of ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EthInitializeFilter@@YAEIPEBEPEAU_X_FILTER@@@Z
 *     ?EtwEx_tidActivityInfoTransfer@@YAK_KPEBU_EVENT_DESCRIPTOR@@PEBU_GUID@@2E2K@Z
 *     ?FILTER_CLEAR_ALL_STATE_FLAGS@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?FILTER_CLEAR_FLAG@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?FILTER_SET_FLAG@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?FILTER_TEST_FLAG@@YAEPEBU_NDIS_FILTER_BLOCK@@K@Z
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEB_W@Z
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 *     ?ndisAllocOrFreeIterativeDataPathTrackerIfNeeded@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@_N@Z
 *     ?ndisCloseRef@@YAEPEAU_REFERENCE_EX@@@Z
 *     ?ndisCreateFilterAdapterRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisCreateFilterInstanceRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisFilterXStateSetFlag@@YAXPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     ?ndisFindAdjacentFilters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAPEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisFInvokeAttach@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_ATTACH_PARAMETERS@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisHandleFilterHandlersChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisIfUpdateFilterIfStack@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisInitializeZeroBasedRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOpenRef@@YAXPEAU_REFERENCE_EX@@@Z
 *     ?ndisQueueFilterOnDriver@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisReferenceFilterDriver@@YAEPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?RemoveBindContext@BindState@Ndis@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAAXPEAUNDISWATCHDOG__@@@Z
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0jqxjqxdd_EtwWriteTransfer
 *     McTemplateK0juqjzzz_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisIfAddIfStackEntry
 *     NdisIfDeleteIfStackEntry
 *     NdisNblTrackerRegisterComponent
 *     ndisPktMonFilterRegister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqZ
 *     WPP_RECORDER_SF_qqZddZD
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisAttachFilterInner(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_DRIVER_BLOCK *a2,
        int a3,
        struct NDIS_BIND_FILTER_LINK *a4)
{
  __int64 v7; // rdx
  int v8; // ecx
  struct _NDIS_MINIPORT_BLOCK *v9; // rsi
  struct _NDIS_FILTER_DRIVER_BLOCK *v10; // r15
  unsigned __int8 v11; // r8
  unsigned int FilterAdapterRegistry; // r14d
  char *Pool2; // rax
  __int64 v14; // rdx
  ULONG_PTR v15; // rdi
  struct NDISWATCHDOG__ **v16; // r14
  struct Rtl::KString *v17; // rax
  void *v18; // rcx
  unsigned __int16 v19; // bx
  _WORD *v20; // rax
  struct NDISWATCHDOG__ *Watchdog; // rax
  const struct _NDIS_FILTER_BLOCK *v22; // rcx
  int v23; // edx
  struct _NDIS_FILTER_BLOCK *v24; // rcx
  KIRQL v25; // dl
  struct _NDIS_FILTER_BLOCK *v26; // rbx
  struct _NDIS_FILTER_BLOCK *v27; // r13
  KIRQL v28; // dl
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // rax
  struct _NDIS_MINIPORT_BLOCK *v30; // rbx
  KIRQL v31; // al
  Ndis::BindState *v32; // r14
  struct _NDIS_MINIPORT_BLOCK *v33; // rdx
  __int64 v34; // rax
  unsigned __int8 v35; // al
  UCHAR v36; // dl
  __int64 v37; // r8
  _NDIS_PHYSICAL_MEDIUM PhysicalMediaType; // eax
  char v39; // r13
  _NDIS_OFFLOAD *p_MiniportCurrentConfig; // rax
  _NDIS_HD_SPLIT_CURRENT_CONFIG *HDSplitCurrentConfig; // rax
  _NDIS_RECEIVE_FILTER_CAPABILITIES *TopReceiveFilterCurrentCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterCapabilities; // rax
  _NDIS_NIC_SWITCH_CAPABILITIES *TopNicSwitchCurrentCapabilities; // rcx
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCapabilities; // rax
  _NDIS_IF_BLOCK *IfBlock; // rdx
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // ecx
  void (__stdcall *v48)(PVOID); // rax
  void (*v49)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rcx
  void (*v50)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int); // rdx
  _NDIS_MEDIUM MediaType; // eax
  const struct _EVENT_DESCRIPTOR *v52; // rdx
  __int64 v53; // rcx
  const GUID *v54; // r12
  _NET_LUID_LH *v55; // rax
  __int64 v56; // r8
  __int64 MiniportMediaType; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  NET_IFINDEX v60; // edx
  __int64 v61; // rax
  KIRQL v62; // al
  struct _NDIS_MINIPORT_BLOCK *v63; // rcx
  KIRQL v64; // bl
  __int64 v65; // rbx
  KIRQL v66; // dl
  struct _NDIS_FILTER_BLOCK *v67; // rcx
  struct _NDIS_FILTER_BLOCK *v68; // rcx
  KIRQL v69; // dl
  bool v70; // zf
  PVOID v71; // rdi
  char *v72; // rbx
  __int64 v73; // rcx
  NTSTATUS v74; // ebx
  struct NDIS_BIND_FILTER_LINK *v75; // rbx
  struct _NDIS_MINIPORT_BLOCK *v76; // rdx
  __int64 v77; // rdx
  __int64 v79; // rcx
  _NDIS_MINIPORT_OFFLOAD *Offload; // rax
  KIRQL v81; // dl
  char v82; // r12
  struct _NDIS_MINIPORT_BLOCK *v83; // rdx
  USHORT v84; // ax
  const struct _NDIS_FILTER_BLOCK *v85; // rcx
  int v86; // edx
  struct _NDIS_FILTER_BLOCK *v87; // rcx
  KIRQL v88; // dl
  __int64 v89; // r8
  __int64 v90; // rax
  NET_IFINDEX IfIndex; // edx
  _NDIS_PHYSICAL_MEDIUM MiniportPhysicalMediaType; // eax
  _NDIS_MEDIUM v93; // ecx
  __int64 v94; // rax
  _NDIS_MEDIUM v95; // ecx
  _NDIS_PHYSICAL_MEDIUM v96; // eax
  Ndis::BindState *v97; // r13
  bool v98; // cf
  __int64 v99; // rbx
  int MessageGuid; // [rsp+20h] [rbp-130h]
  struct _GUID *v101; // [rsp+28h] [rbp-128h]
  char v102[8]; // [rsp+38h] [rbp-118h]
  char v103[8]; // [rsp+40h] [rbp-110h]
  KIRQL NewIrql; // [rsp+D0h] [rbp-80h] BYREF
  unsigned __int8 v105; // [rsp+D1h] [rbp-7Fh]
  char v106; // [rsp+D2h] [rbp-7Eh]
  unsigned __int8 v107; // [rsp+D3h] [rbp-7Dh]
  char v108; // [rsp+D5h] [rbp-7Bh]
  Ndis::BindState *v109; // [rsp+D8h] [rbp-78h]
  struct _NDIS_MINIPORT_BLOCK *v110; // [rsp+E0h] [rbp-70h]
  int v111; // [rsp+E8h] [rbp-68h]
  int v112; // [rsp+ECh] [rbp-64h]
  int v113; // [rsp+F0h] [rbp-60h]
  int v114; // [rsp+F4h] [rbp-5Ch]
  int v115; // [rsp+F8h] [rbp-58h]
  int v116; // [rsp+FCh] [rbp-54h]
  int v117; // [rsp+100h] [rbp-50h]
  int v118; // [rsp+104h] [rbp-4Ch]
  int Data3; // [rsp+108h] [rbp-48h]
  int Data2; // [rsp+10Ch] [rbp-44h]
  int v121; // [rsp+110h] [rbp-40h] BYREF
  char v122[8]; // [rsp+118h] [rbp-38h]
  struct _NDIS_FILTER_DRIVER_BLOCK *v123; // [rsp+120h] [rbp-30h]
  struct _NDIS_FILTER_BLOCK *v124; // [rsp+128h] [rbp-28h] BYREF
  struct _NDIS_FILTER_BLOCK *v125; // [rsp+130h] [rbp-20h] BYREF
  PVOID WnodeEventItem; // [rsp+138h] [rbp-18h] BYREF
  struct _NDIS_FILTER_ATTACH_PARAMETERS v127; // [rsp+140h] [rbp-10h] BYREF
  struct _UNICODE_STRING v128[10]; // [rsp+220h] [rbp+D0h] BYREF
  wchar_t v129[88]; // [rsp+2C0h] [rbp+170h] BYREF

  v111 = a3;
  v123 = a2;
  v110 = a1;
  *(_QWORD *)v122 = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  NewIrql = 0;
  v108 = 0;
  v106 = 0;
  v109 = (Ndis::BindState *)a4;
  memset(&v127, 0, sizeof(v127));
  v121 = 0;
  v105 = 0;
  v107 = 1;
  WnodeEventItem = 0LL;
  if ( !ndisReferenceFilterDriver(a2, 0) )
  {
    return 3221291010LL;
  }
  if ( !ndisReferenceMiniport(a1, 0x27u) )
  {
    ndisDereferenceFilterDriver(a2, v7, 0);
    return 3221291010LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x18u,
      (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
      (char)a2,
      (char)a1,
      &a2->DefaultFilterCharacteristics.FriendlyName.Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v8 = a4->BindDriver._p->_t.Guid.Data4[7];
  v113 = v110->InterfaceGuid.Data4[5];
  v112 = v8;
  v114 = v110->InterfaceGuid.Data4[4];
  v115 = v110->InterfaceGuid.Data4[3];
  v116 = v110->InterfaceGuid.Data4[2];
  v117 = v110->InterfaceGuid.Data4[1];
  v118 = v110->InterfaceGuid.Data4[0];
  Data3 = v110->InterfaceGuid.Data3;
  Data2 = v110->InterfaceGuid.Data2;
  MessageGuid = Data2;
  LODWORD(v101) = Data3;
  v9 = v110;
  if ( RtlStringCbPrintfW(
         v129,
         0xA8uLL,
         (wchar_t *)L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}-{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}-%04u",
         v110->InterfaceGuid.Data1) < 0 )
  {
    v10 = v123;
    FilterAdapterRegistry = -1073741823;
    goto LABEL_84;
  }
  ndisFindAdjacentFilters(v110, (struct NDIS_BIND_FILTER_LINK *)v109, &v125, &v124);
  v10 = v123;
  if ( v123->DefaultFilterCharacteristics.MajorNdisVersion > 6u
    || v123->DefaultFilterCharacteristics.MajorNdisVersion == 6
    && v123->DefaultFilterCharacteristics.MinorNdisVersion >= 0x28u )
  {
    v11 = v107;
  }
  else
  {
    v11 = 0;
  }
  FilterAdapterRegistry = ndisCreateFilterAdapterRegistry(&v123->DefaultFilterCharacteristics.ServiceName, v110, v11);
  if ( FilterAdapterRegistry )
  {
    v15 = 0LL;
    goto LABEL_105;
  }
  if ( v110->MajorNdisVersion < 6u && (v110->LinkStateIndicationFlags & 1) == 0 )
  {
    ndisMDoMiniportOp(v110, 1, 0x10114u, &v121, 4u, 1u, 1u);
  }
  if ( !ndisReferenceFilterDriver(v10, 3u) )
  {
    FilterAdapterRegistry = -1073676282;
    goto LABEL_84;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3A0uLL, 'bfDN');
  *(_QWORD *)v122 = Pool2;
  v15 = (ULONG_PTR)Pool2;
  if ( !Pool2 )
  {
    FilterAdapterRegistry = -1073741670;
    ndisDereferenceFilterDriver(v10, v14, 3u);
    goto LABEL_84;
  }
  *((_QWORD *)Pool2 + 5) = 0LL;
  v16 = (struct NDISWATCHDOG__ **)(Pool2 + 184);
  *((_QWORD *)Pool2 + 23) = -1LL;
  *(_DWORD *)Pool2 = 60817669;
  *((_QWORD *)Pool2 + 2) = v10;
  v108 = 1;
  v17 = Rtl::KString::Initialize(v129);
  v18 = *(void **)(v15 + 40);
  *(_QWORD *)(v15 + 40) = v17;
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'rtSK');
  }
  if ( !*(_QWORD *)(v15 + 40) )
  {
    FilterAdapterRegistry = -1073741670;
LABEL_117:
    v97 = v109;
LABEL_118:
    v82 = v105;
    goto LABEL_119;
  }
  v19 = v10->DefaultFilterCharacteristics.FriendlyName.Length + 14 + v9->pAdapterInstanceName->Length;
  v20 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v19 + 16LL, 'tsDN');
  *(_QWORD *)(v15 + 48) = v20;
  if ( !v20 )
  {
    v97 = v109;
    FilterAdapterRegistry = -1073741670;
    v82 = 0;
    goto LABEL_119;
  }
  *v20 = 0;
  *(_WORD *)(*(_QWORD *)(v15 + 48) + 2LL) = v19;
  *(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL) = *(_QWORD *)(v15 + 48) + 16LL;
  RtlAppendUnicodeStringToString(*(PUNICODE_STRING *)(v15 + 48), v9->pAdapterInstanceName);
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v15 + 48) >> 1)) = 45;
  **(_WORD **)(v15 + 48) += 2;
  RtlAppendUnicodeStringToString(*(PUNICODE_STRING *)(v15 + 48), &v10->DefaultFilterCharacteristics.FriendlyName);
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v15 + 48) >> 1)) = 45;
  **(_WORD **)(v15 + 48) += 2;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v15 + 48) >> 1)) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 8LL) + 2 * (((unsigned __int64)**(unsigned __int16 **)(v15 + 40) - 8) >> 1));
  **(_WORD **)(v15 + 48) += 8;
  *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v15 + 48) >> 1)) = 0;
  *(_QWORD *)(v15 + 648) = NdisNblTrackerRegisterComponent(1, v15, *(_QWORD *)(v15 + 48));
  Watchdog = (struct NDISWATCHDOG__ *)ndisAllocateWatchdog();
  wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::reset(
    v16,
    Watchdog);
  KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 144));
  NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)v15, &NewIrql);
  FILTER_CLEAR_ALL_STATE_FLAGS((struct _NDIS_FILTER_BLOCK *)v15);
  if ( FILTER_TEST_FLAG(v22, 256) )
  {
    FILTER_CLEAR_FLAG(v24, v23);
  }
  FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v15, 8);
  v25 = NewIrql;
  *(_QWORD *)(v15 + 152) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 144), v25);
  *(_BYTE *)(v15 + 64) = 0;
  ndisInitializeRef((struct _REFERENCE_EX *)(v15 + 72), 3u);
  ndisInitializeZeroBasedRef((struct _REFERENCE_EX *)(v15 + 312));
  ndisCloseRef((PKSPIN_LOCK)(v15 + 312));
  if ( ndisDatapathVerifierMode == 1 )
  {
    if ( MmIsDriverVerifyingByAddress(*(PVOID *)(*(_QWORD *)(v15 + 16) + 176LL)) && ndisDriverVerifierNdisFlagEnabled() )
    {
      goto LABEL_125;
    }
  }
  else if ( ndisDatapathVerifierMode == 2 )
  {
LABEL_125:
    FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v15, 512);
  }
  *(_QWORD *)(v15 + 584) = v10->DefaultFilterCharacteristics.SendNetBufferListsHandler;
  *(_QWORD *)(v15 + 592) = v10->DefaultFilterCharacteristics.SendNetBufferListsCompleteHandler;
  *(_QWORD *)(v15 + 608) = v10->DefaultFilterCharacteristics.ReceiveNetBufferListsHandler;
  *(_QWORD *)(v15 + 616) = v10->DefaultFilterCharacteristics.ReturnNetBufferListsHandler;
  *(_QWORD *)(v15 + 600) = v10->DefaultFilterCharacteristics.CancelSendNetBufferListsHandler;
  *(_QWORD *)(v15 + 168) = v15 + 160;
  *(_QWORD *)(v15 + 160) = v15 + 160;
  FilterAdapterRegistry = ndisAllocOrFreeIterativeDataPathTrackerIfNeeded(
                            (struct _NDIS_FILTER_BLOCK *)v15,
                            (struct _NDIS_FILTER_PARTIAL_CHARACTERISTICS *)(v15 + 576),
                            0);
  if ( FilterAdapterRegistry )
  {
    goto LABEL_105;
  }
  v26 = v125;
  *(_QWORD *)(v15 + 192) = 0LL;
  v27 = v124;
  *(_QWORD *)(v15 + 208) = ndisStackExpansionFallbackWorker;
  *(_QWORD *)(v15 + 216) = v15;
  *(_QWORD *)(v15 + 112) = v27;
  *(_QWORD *)(v15 + 120) = v26;
  if ( !v27 && !v26 && v9->HighestFilter )
  {
    goto LABEL_126;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v9, &NewIrql);
  if ( v26 )
  {
    v26->LowerFilter = (_NDIS_FILTER_BLOCK *)v15;
  }
  else
  {
    v9->HighestFilter = (_NDIS_FILTER_BLOCK *)v15;
  }
  if ( v27 )
  {
    v27->HigherFilter = (_NDIS_FILTER_BLOCK *)v15;
  }
  else
  {
    v9->LowestFilter = (_NDIS_FILTER_BLOCK *)v15;
  }
  v28 = NewIrql;
  *(_QWORD *)(v15 + 32) = v9;
  v9->MiniportThread = 0LL;
  KeReleaseSpinLock(&v9->Lock, v28);
  BaseMiniport = v9->BaseMiniport;
  v106 = 1;
  v30 = v9;
  if ( BaseMiniport )
  {
    v30 = BaseMiniport;
  }
  v31 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalFilterListLock);
  *(_QWORD *)(v15 + 104) = ndisGlobalFilterList;
  NewIrql = v31;
  ndisGlobalFilterList = (_NDIS_FILTER_BLOCK *)v15;
  KeReleaseSpinLock(&ndisGlobalFilterListLock, v31);
  if ( !ndisQueueFilterOnDriver((struct _NDIS_FILTER_BLOCK *)v15, v10) )
  {
    FilterAdapterRegistry = -1073676286;
    goto LABEL_117;
  }
  if ( (v10->Bind._p->_t.FilterBindFlags & 2) != 0 )
  {
    FilterAdapterRegistry = ndisCreateFilterInstanceRegistry(
                              &v10->DefaultFilterCharacteristics.ServiceName,
                              (struct _NDIS_FILTER_BLOCK *)v15,
                              v9);
    if ( FilterAdapterRegistry )
    {
      goto LABEL_105;
    }
  }
  v32 = v109;
  *(_BYTE *)(v15 + 64) = 1;
  *(_QWORD *)(v15 + 752) = v32;
  Ndis::BindEngine::BeginPolicyUpdates(&v9->BindEngine);
  Ndis::BindState::AddBindContext(v32, (void *)v15);
  Ndis::BindEngine::EndPolicyUpdates(&v9->BindEngine, v33);
  memset(&v127, 0, sizeof(v127));
  v34 = *(_QWORD *)(v15 + 16);
  if ( *(_BYTE *)(v34 + 100) > 6u )
  {
    goto LABEL_36;
  }
  v35 = *(_BYTE *)(v34 + 101);
  if ( v35 )
  {
    if ( v35 < 0x14u )
    {
      v36 = 2;
      v84 = 176;
    }
    else
    {
      if ( v35 >= 0x1Eu )
      {
LABEL_36:
        v127.Header.Size = 224;
        v36 = 4;
        goto LABEL_37;
      }
      v36 = 3;
      v84 = 200;
    }
  }
  else
  {
    v36 = 1;
    v84 = 164;
  }
  v127.Header.Size = v84;
LABEL_37:
  v37 = *(_QWORD *)(v15 + 112);
  v127.Header.Revision = v36;
  v127.Header.Type = -103;
  v127.BaseMiniportIfIndex = v30->IfIndex;
  v127.BaseMiniportNetLuid.Value = v30->NetLuid.Value;
  v127.BaseMiniportName = &v30->MiniportName;
  v127.BaseMiniportInstanceName = v30->pAdapterInstanceName;
  if ( v37 )
  {
    v127.LowerIfIndex = *(_DWORD *)(v37 + 680);
    v127.LowerIfNetLuid.Value = *(_QWORD *)(*(_QWORD *)(v37 + 688) + 1312LL);
  }
  else
  {
    v79 = *(_QWORD *)(v15 + 32);
    v127.LowerIfIndex = *(_DWORD *)(v79 + 4056);
    v127.LowerIfNetLuid.Value = *(_QWORD *)(v79 + 4024);
  }
  v127.FilterModuleGuidName = *(_UNICODE_STRING **)(v15 + 40);
  v127.MiniportMediaSpecificAttributes = v9->MediaSpecificAttributes;
  if ( (v9->MacOptions & 0x80000001) == 0x80000001 )
  {
    v127.MiniportMediaType = NdisMediumWan;
  }
  else
  {
    if ( v27 )
    {
      v127.MiniportMediaType = v27->MediaType;
      PhysicalMediaType = v27->PhysicalMediaType;
      goto LABEL_42;
    }
    v127.MiniportMediaType = v9->MiniportMediaType;
  }
  PhysicalMediaType = v9->MiniportPhysicalMediumType;
LABEL_42:
  v39 = 0;
  v127.MiniportPhysicalMediaType = PhysicalMediaType;
  if ( v37 )
  {
    v127.MediaConnectState = *(_DWORD *)(v37 + 380);
    v127.MediaDuplexState = *(_DWORD *)(v37 + 384);
    v127.XmitLinkSpeed = *(_QWORD *)(v37 + 392);
    v127.RcvLinkSpeed = *(_QWORD *)(v37 + 400);
    p_MiniportCurrentConfig = *(_NDIS_OFFLOAD **)(v37 + 656);
LABEL_44:
    v127.DefaultOffloadConfiguration = p_MiniportCurrentConfig;
    goto LABEL_45;
  }
  v127.MediaConnectState = v9->MiniportMediaConnectState;
  v127.MediaDuplexState = v9->MiniportMediaDuplexState;
  v127.XmitLinkSpeed = v9->MiniportXmitLinkSpeed;
  v127.RcvLinkSpeed = v9->MiniportRcvLinkSpeed;
  Offload = v9->Offload;
  if ( Offload && Offload->SupportsOffload )
  {
    p_MiniportCurrentConfig = &Offload->MiniportCurrentConfig;
    goto LABEL_44;
  }
  v127.DefaultOffloadConfiguration = 0LL;
LABEL_45:
  HDSplitCurrentConfig = v127.HDSplitCurrentConfig;
  if ( v9->HDSplitCurrentConfig )
  {
    HDSplitCurrentConfig = v9->HDSplitCurrentConfig;
  }
  TopReceiveFilterCurrentCapabilities = v9->TopReceiveFilterCurrentCapabilities;
  v127.HDSplitCurrentConfig = HDSplitCurrentConfig;
  ReceiveFilterCapabilities = v127.ReceiveFilterCapabilities;
  if ( TopReceiveFilterCurrentCapabilities )
  {
    ReceiveFilterCapabilities = TopReceiveFilterCurrentCapabilities;
  }
  TopNicSwitchCurrentCapabilities = v9->TopNicSwitchCurrentCapabilities;
  v127.ReceiveFilterCapabilities = ReceiveFilterCapabilities;
  NicSwitchCapabilities = v127.NicSwitchCapabilities;
  if ( TopNicSwitchCurrentCapabilities )
  {
    NicSwitchCapabilities = TopNicSwitchCurrentCapabilities;
  }
  v127.NicSwitchCapabilities = NicSwitchCapabilities;
  if ( v36 >= 4u )
  {
    if ( v9->SriovCurrentCapabilities )
    {
      v127.SriovCapabilities = v9->SriovCurrentCapabilities;
      if ( (unsigned int)ndisIovGetNicSwitchList(v9, &v127.NicSwitchArray) )
      {
LABEL_126:
        FilterAdapterRegistry = -1073741823;
        goto LABEL_117;
      }
    }
    v127.BaseMiniportIfConnectorPresent = v9->IfBlock->ifConnectorPresent;
  }
  IfBlock = v9->IfBlock;
  v127.MiniportPhysicalDeviceObject = v9->PhysicalDeviceObject;
  v127.MacAddressLength = IfBlock->ifPhysAddress.Length;
  memmove(v127.CurrentMacAddress, IfBlock->ifPhysAddress.Address, v127.MacAddressLength);
  MediaConnectState = v127.MediaConnectState;
  *(_DWORD *)(v15 + 348) = v127.MediaDuplexState;
  *(_QWORD *)(v15 + 352) = v127.XmitLinkSpeed;
  *(_QWORD *)(v15 + 360) = v127.RcvLinkSpeed;
  *(_DWORD *)(v15 + 344) = MediaConnectState;
  if ( MediaConnectState == MediaConnectStateConnected )
  {
    v48 = (void (__stdcall *)(PVOID))ndisFilterCancelSendNetBufferLists;
    v49 = ndisFilterIndicateReceiveNetBufferLists;
    v50 = ndisFilterSendNetBufferLists;
  }
  else
  {
    ndisFilterXStateSetFlag((struct _NDIS_FILTER_BLOCK *)v15);
    v48 = NdisQueryOffloadState;
    v49 = ndisFakeFilterReceiveHandler;
    v50 = ndisFakeFilterSendHandler;
  }
  *(_QWORD *)(v15 + 624) = v50;
  *(_QWORD *)(v15 + 632) = v49;
  *(_QWORD *)(v15 + 640) = v48;
  if ( (v9->MacOptions & 0x80000001) == 0x80000001 )
  {
    MediaType = v9->MediaType;
  }
  else
  {
    MediaType = v127.MiniportMediaType;
  }
  *(_DWORD *)(v15 + 336) = MediaType;
  *(_DWORD *)(v15 + 340) = v127.MiniportPhysicalMediaType;
  FilterAdapterRegistry = ndisIfCreateFilterInterface((struct _NDIS_FILTER_BLOCK *)v15);
  if ( !FilterAdapterRegistry )
  {
    v54 = (const GUID *)(v15 + 664);
    if ( (byte_1C00F7643 & 1) != 0 )
    {
      McTemplateK0juqjzzz_EtwWriteTransfer(
        *(_QWORD *)(v15 + 32) + 4008LL,
        *(_QWORD *)(v15 + 40),
        (const GUID *)(v15 + 664),
        v15 + 664,
        *(_BYTE *)(v15 + 64),
        6,
        *(_QWORD *)(v15 + 32) + 4008LL,
        *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 3856LL) + 8LL),
        *(const wchar_t **)(*(_QWORD *)(v15 + 40) + 8LL),
        *(const wchar_t **)(*(_QWORD *)(v15 + 48) + 8LL));
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      EtwEx_tidActivityInfoTransfer(
        v53,
        v52,
        (const struct _GUID *)(v15 + 664),
        &v9->InterfaceGuid,
        MessageGuid,
        v101,
        0);
    }
    v127.IfIndex = *(_DWORD *)(v15 + 680);
    v55 = *(_NET_LUID_LH **)(v15 + 688);
    v105 = 1;
    v127.NetLuid = v55[164];
    FilterAdapterRegistry = ndisFInvokeAttach((struct _NDIS_FILTER_BLOCK *)v15, &v127);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqZddZD(
        WPP_GLOBAL_Control->AutoLogContext,
        v10->DefaultFilterCharacteristics.MajorNdisVersion,
        v56,
        (__int64)&WPP_RECORDER_INITIALIZED,
        MessageGuid,
        (char)v9,
        v15,
        &v10->DefaultFilterCharacteristics.FriendlyName.Length);
    }
    if ( FilterAdapterRegistry )
    {
      v97 = v109;
      v109->AllowBindDespiteMandatory = v127.Flags & 1;
      NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)v15, &NewIrql);
      FILTER_CLEAR_ALL_STATE_FLAGS((struct _NDIS_FILTER_BLOCK *)v15);
      if ( FILTER_TEST_FLAG(v85, 256) )
      {
        FILTER_CLEAR_FLAG(v87, v86);
      }
      FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v15, 8);
      v88 = NewIrql;
      *(_QWORD *)(v15 + 152) = v89;
      KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 144), v88);
      v70 = (byte_1C00F7643 & 1) == 0;
      *(_BYTE *)(v15 + 64) = 0;
      if ( !v70 )
      {
        McTemplateK0juqjzzz_EtwWriteTransfer(
          *(_QWORD *)(v15 + 48),
          *(_QWORD *)(v15 + 40),
          (const GUID *)(v15 + 664),
          v15 + 664,
          0,
          7,
          *(_QWORD *)(v15 + 32) + 4008LL,
          *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 3856LL) + 8LL),
          *(const wchar_t **)(*(_QWORD *)(v15 + 40) + 8LL),
          *(const wchar_t **)(*(_QWORD *)(v15 + 48) + 8LL));
      }
      goto LABEL_118;
    }
    MiniportMediaType = (unsigned int)v127.MiniportMediaType;
    if ( *(_DWORD *)(v15 + 336) != v127.MiniportMediaType && (v9->MacOptions & 0x80000001) != 0x80000001 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v103 = v127.MiniportMediaType;
        *(_DWORD *)v102 = *(_DWORD *)(v15 + 336);
        WPP_RECORDER_SF_qqDD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x1Au,
          (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
          v9,
          v15,
          *(_QWORD *)v102,
          *(_QWORD *)v103);
        MiniportMediaType = (unsigned int)v127.MiniportMediaType;
      }
      if ( Microsoft_Windows_NDISEnableBits < 0 )
      {
        McTemplateK0jqxjqxdd_EtwWriteTransfer(
          *(_QWORD *)(v15 + 688),
          MiniportMediaType,
          &v9->InterfaceGuid,
          (__int64)&v9->InterfaceGuid,
          v9->IfIndex,
          v9->NetLuid.Value,
          v15 + 664,
          *(_DWORD *)(v15 + 680),
          *(_QWORD *)(*(_QWORD *)(v15 + 688) + 1312LL),
          *(_DWORD *)(v15 + 336),
          MiniportMediaType);
      }
      v39 = 1;
    }
    v58 = *(_QWORD *)(v15 + 120);
    if ( v58 )
    {
      v90 = *(_QWORD *)(v15 + 112);
      if ( v90 )
      {
        IfIndex = *(_DWORD *)(v90 + 680);
      }
      else
      {
        IfIndex = v9->IfIndex;
      }
      NdisIfDeleteIfStackEntry(*(_DWORD *)(v58 + 680), IfIndex);
    }
    v59 = *(_QWORD *)(v15 + 112);
    if ( v59 )
    {
      v60 = *(_DWORD *)(v59 + 680);
    }
    else
    {
      v60 = *(_DWORD *)(*(_QWORD *)(v15 + 32) + 4056LL);
    }
    NdisIfAddIfStackEntry(*(_DWORD *)(v15 + 680), v60);
    v61 = *(_QWORD *)(v15 + 120);
    if ( v61 )
    {
      NdisIfAddIfStackEntry(*(_DWORD *)(v61 + 680), *(_DWORD *)(v15 + 680));
    }
    v62 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    v63 = *(struct _NDIS_MINIPORT_BLOCK **)(v15 + 32);
    v64 = v62;
    NewIrql = v62;
    ndisIfUpdateFilterIfStack(v63);
    KeReleaseSpinLock(&ndisIfListLock, v64);
    v65 = *(_QWORD *)(v15 + 112);
    if ( v65 )
    {
      NDIS_ACQUIRE_FILTER_SPIN_LOCK(*(struct _NDIS_FILTER_BLOCK **)(v15 + 112), &NewIrql);
      *(_DWORD *)(v15 + 344) = *(_DWORD *)(v65 + 380);
      *(_DWORD *)(v15 + 348) = *(_DWORD *)(v65 + 384);
      *(_QWORD *)(v15 + 352) = *(_QWORD *)(v65 + 392);
      *(_QWORD *)(v15 + 360) = *(_QWORD *)(v65 + 400);
      *(_DWORD *)(v15 + 368) = *(_DWORD *)(v65 + 408);
      *(_DWORD *)(v15 + 372) = *(_DWORD *)(v65 + 412);
      ndisOpenRef((PKSPIN_LOCK)(v15 + 312));
      v66 = NewIrql;
      *(_QWORD *)(v65 + 152) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v65 + 144), v66);
    }
    else
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v9, &NewIrql);
      *(_DWORD *)(v15 + 344) = v9->MiniportMediaConnectState;
      *(_DWORD *)(v15 + 348) = v9->MiniportMediaDuplexState;
      *(_QWORD *)(v15 + 352) = v9->MiniportXmitLinkSpeed;
      *(_QWORD *)(v15 + 360) = v9->MiniportRcvLinkSpeed;
      *(_DWORD *)(v15 + 368) = v9->MiniportPauseFunctions;
      *(_DWORD *)(v15 + 372) = v9->MiniportAutoNegotiationFlags;
      ndisOpenRef((PKSPIN_LOCK)(v15 + 312));
      v81 = NewIrql;
      v9->MiniportThread = 0LL;
      KeReleaseSpinLock(&v9->Lock, v81);
    }
    *(_DWORD *)(*(_QWORD *)(v15 + 688) + 1220LL) = *(_DWORD *)(v15 + 344);
    *(_DWORD *)(*(_QWORD *)(v15 + 688) + 1224LL) = *(_DWORD *)(v15 + 348);
    *(_QWORD *)(*(_QWORD *)(v15 + 688) + 1208LL) = *(_QWORD *)(v15 + 360);
    *(_QWORD *)(*(_QWORD *)(v15 + 688) + 1200LL) = *(_QWORD *)(v15 + 352);
    ndisIndicateInitialStateToFilter((struct _NDIS_FILTER_BLOCK *)v15);
    NDIS_ACQUIRE_FILTER_SPIN_LOCK((struct _NDIS_FILTER_BLOCK *)v15, &NewIrql);
    FILTER_CLEAR_ALL_STATE_FLAGS((struct _NDIS_FILTER_BLOCK *)v15);
    FILTER_SET_FLAG(v67, 4);
    if ( v39 )
    {
      FILTER_SET_FLAG(v68, 0x8000);
      MiniportPhysicalMediaType = v127.MiniportPhysicalMediaType;
      v93 = v127.MiniportMediaType;
      ++v9->MediaChangeFilters;
      *(_DWORD *)(v15 + 340) = MiniportPhysicalMediaType;
      v94 = *(_QWORD *)(v15 + 688);
      *(_DWORD *)(v15 + 336) = v93;
      *(_DWORD *)(v94 + 564) = v93;
      *(_DWORD *)(*(_QWORD *)(v15 + 688) + 568LL) = *(_DWORD *)(v15 + 340);
    }
    v69 = NewIrql;
    *(_QWORD *)(v15 + 152) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 144), v69);
    if ( v39 )
    {
      v95 = *(_DWORD *)(v15 + 336);
      v96 = *(_DWORD *)(v15 + 340);
      v9->MediaType = v95;
      v9->PhysicalMediumType = v96;
      if ( v95 == NdisMedium802_3 )
      {
        if ( EthInitializeFilter(
               v9->TopFilterRestartAttributes.MaxMulticastListSize,
               v9->IfBlock->ifPhysAddress.Address,
               v9->EthDB) )
        {
          v9->EthDB->Miniport = v9;
        }
      }
    }
    v70 = (byte_1C00F7643 & 1) == 0;
    *(_BYTE *)(v15 + 64) = 2;
    if ( !v70 )
    {
      McTemplateK0juqjzzz_EtwWriteTransfer(
        *(_QWORD *)(v15 + 48),
        *(_QWORD *)(v15 + 40),
        (const GUID *)(v15 + 664),
        v15 + 664,
        2,
        8,
        *(_QWORD *)(v15 + 32) + 4008LL,
        *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 3856LL) + 8LL),
        *(const wchar_t **)(*(_QWORD *)(v15 + 40) + 8LL),
        *(const wchar_t **)(*(_QWORD *)(v15 + 48) + 8LL));
    }
    ndisPktMonFilterRegister(v15);
    ndisReferenceMiniport(v9, 0x28u);
    if ( v9->MajorNdisVersion < 6u && !v9->Miniport5HasNdis6Component )
    {
      v9->Miniport5HasNdis6Component = 1;
    }
    ndisSetupWmiNode(
      v9,
      *(const struct _UNICODE_STRING **)(v15 + 48),
      v9->BindPaths->Paths[0].Length + v10->DefaultFilterCharacteristics.UniqueName.Length + 4,
      (__int128 *)&GUID_NDIS_NOTIFY_FILTER_ARRIVAL,
      (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
    v71 = WnodeEventItem;
    if ( WnodeEventItem )
    {
      v72 = (char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14);
      memmove(
        v72,
        v10->DefaultFilterCharacteristics.UniqueName.Buffer,
        v10->DefaultFilterCharacteristics.UniqueName.Length);
      memmove(
        &v72[v10->DefaultFilterCharacteristics.UniqueName.Length + 2],
        v9->BindPaths->Paths[0].Buffer,
        v9->BindPaths->Paths[0].Length);
      v74 = IoWMIWriteEvent(v71);
      if ( v74 < 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x1Bu,
            (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids);
        }
        if ( (byte_1C00F7641 & 1) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(v73, &FilterArrivalIndicationFailed, v54, v74, 1, 0);
        }
        ExFreePoolWithTag(v71, 0);
      }
    }
    Ndis::BindEngine::BeginPolicyUpdates(&v9->BindEngine);
    v75 = (struct NDIS_BIND_FILTER_LINK *)v109;
    if ( Ndis::BindState::SetPause(v109, DatapathRunning, PauseReason_InitialPause) )
    {
      memset(v128, 0, sizeof(v128));
      if ( (unsigned __int8)byte_1C00F5443 >= 4u )
      {
        ndisGetBindLinkNameForTracing(v75, v128);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v76,
            0x1Cu,
            0x1Cu,
            (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
            v128[0].Buffer,
            *(_QWORD *)&v128[0].Length);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&v9->BindEngine, v76);
    if ( v9->MajorNdisVersion < 6u && !v9->Miniport5HasNdis6Component )
    {
      v9->Miniport5HasNdis6Component = 1;
    }
LABEL_84:
    if ( ndisVerifierNdisDispatch )
    {
      v99 = *(_QWORD *)v122;
      if ( *(_QWORD *)v122 )
      {
        if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(*(_QWORD *)(*(_QWORD *)v122 + 16LL) + 16LL))
          && !*(_QWORD *)(v99 + 776)
          && (*((int (__fastcall **)(_DRIVER_OBJECT *, __int64, void **))ndisVerifierNdisDispatch + 1))(
               v10->DriverObject,
               v99,
               &v10->FilterDriverContext) < 0
          && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x1Du,
            (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
            v99);
        }
      }
    }
    goto LABEL_85;
  }
LABEL_105:
  v82 = 0;
  if ( !v108 )
  {
    goto LABEL_84;
  }
  v97 = v109;
LABEL_119:
  if ( *(_QWORD *)(v15 + 752) )
  {
    Ndis::BindEngine::BeginPolicyUpdates(&v9->BindEngine);
    Ndis::BindState::RemoveBindContext(v97, (void *)v15);
    Ndis::BindEngine::EndPolicyUpdates(&v9->BindEngine, v83);
    *(_QWORD *)(v15 + 752) = 0LL;
  }
  v98 = v106 != 0;
  v106 = -v106;
  ndisFilterAttachCleanUp(
    (_NDIS_FILTER_BLOCK *)v15,
    (struct _NDIS_MINIPORT_BLOCK *)((unsigned __int64)v9 & -(__int64)v98),
    v82);
LABEL_85:
  ndisHandleFilterHandlersChange(v9);
  if ( v127.NicSwitchArray )
  {
    ExFreePoolWithTag(v127.NicSwitchArray, 0);
    v127.NicSwitchArray = 0LL;
  }
  if ( FilterAdapterRegistry
    && !v109->AllowBindDespiteMandatory
    && (*((_DWORD *)v109[1].m_AdditionalContext + 10) & 1) == 0 )
  {
    ndisNotifyBindFailureOnUnboundProtocols(v9);
  }
  ndisDereferenceMiniport(v9, 0x27u);
  ndisDereferenceFilterDriver(v10, v77, 0);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v102 = FilterAdapterRegistry;
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Eu,
      (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
      v10,
      v9,
      *(_QWORD *)v102);
  }
  return FilterAdapterRegistry;
}
