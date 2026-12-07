/*
 * XREFs of PiProcessNewDeviceNode
 * Callers:
 *     PiProcessNewDeviceNodeAsync
 *     PiProcessNewDeviceNodeWorker
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmSetDeviceRegProp
 *     _guard_dispatch_icall
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KseAddHardwareId
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 *     McTemplateK0zzzzz_EtwWriteTransfer
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PiBuildDeviceNodeInstancePath
 *     PiCreateDeviceInstanceKey
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PiDevCfgProcessDevice
 *     PiDmaGuardProcessNewDeviceNode
 *     PipClearDevNodeFlags
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PipGenerateContainerID
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PiQueryAndAllocateBootResources
 *     PiQueryRemovableDeviceOverride
 *     PiQueryResourceRequirements
 *     PiUpdateDevicePanel
 *     PnpCheckDeviceIdsChanged
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableDevice
 *     PnpFindAlternateStringData
 *     PnpGenerateDeviceIdsHash
 *     PnpGetDeviceLocationStrings
 *     PnpInitializeInheritedRestrictedSd
 *     PnpInitializeSessionId
 *     PnpIrpDeviceEnumerated
 *     PnpIrpQueryID
 *     PnpIsDeviceInstanceEnabled
 *     PnpLogDuplicateDevice
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpQueryBusInformation
 *     PnpQueryDeviceText
 *     PnpQueryID
 *     PnpQueryInterface
 *     PnpSaveDeviceCapabilities
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpTraceDockDeviceEnumeration
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDeviceOperations
 *     PpDeviceRegistration
 *     PpHotSwapUpdateRemovalPolicy
 *     PpIrpQueryCapabilities
 *     PpMarkDeviceStackExtensionFlag
 *     PpProfileCancelTransitioningDock
 *     PpvUtilFailDriver
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall PiProcessNewDeviceNode(ULONG_PTR MaxDataSize)
{
  __int64 v2; // rcx
  ULONG_PTR v3; // r13
  int v4; // eax
  wchar_t *v5; // rax
  int Capabilities; // ebx
  int v7; // edx
  char v8; // r15
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // eax
  int GloballyUniqueId; // ebx
  WCHAR *v14; // r14
  _DWORD *v15; // r12
  _DWORD *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
  int v24; // edx
  int *v25; // rsi
  _QWORD *v26; // rax
  ULONG_PTR v27; // rbx
  _DWORD *v28; // r15
  int *v29; // rbx
  HANDLE v30; // r14
  unsigned int v31; // r12d
  unsigned int v32; // esi
  int v33; // ebx
  struct _KTHREAD *v34; // rax
  const wchar_t *v35; // rdx
  unsigned int v36; // eax
  int v37; // eax
  int v38; // r15d
  _WORD *v39; // rsi
  WCHAR *v40; // rbx
  char v41; // r8
  void *v42; // rdx
  struct _KTHREAD *v43; // rax
  struct _KTHREAD *v44; // rax
  struct _KTHREAD *v45; // rax
  HANDLE v46; // rsi
  WCHAR *v47; // r15
  PVOID v48; // r12
  unsigned int v49; // r14d
  int v50; // eax
  char v51; // bl
  int v52; // eax
  unsigned int v53; // r14d
  PVOID v54; // r14
  int AlternateStringData; // eax
  unsigned int v56; // ebx
  PVOID v57; // rbx
  int v58; // eax
  unsigned int v59; // ebx
  struct _KTHREAD *v60; // rax
  int v61; // eax
  unsigned int *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  PVOID v65; // rcx
  __int64 *v67; // rcx
  PVOID v68; // rsi
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // rax
  int v72; // edx
  int FailedInstallProblemStatus; // r8d
  struct _KTHREAD *CurrentThread; // rax
  char v75; // al
  __int64 v76; // rax
  const WCHAR *v77; // rdx
  unsigned int v78; // eax
  bool v79; // zf
  int v80; // edx
  int v81; // r8d
  int v82; // eax
  __int64 v83; // rsi
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rcx
  _WORD *v87; // rcx
  __int64 v88; // rcx
  unsigned __int16 *v89; // rdi
  _WORD *v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // rcx
  _WORD *v94; // rcx
  __int64 v95; // rcx
  unsigned __int16 *v96; // rdi
  _WORD *v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  int v100; // eax
  int v101; // eax
  int v102; // edx
  char v103; // al
  int v104; // ecx
  bool v105; // [rsp+58h] [rbp-B0h]
  _BYTE v106[3]; // [rsp+59h] [rbp-AFh] BYREF
  unsigned int v107; // [rsp+5Ch] [rbp-ACh] BYREF
  int v108; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v109; // [rsp+64h] [rbp-A4h]
  unsigned int v110; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v111; // [rsp+6Ch] [rbp-9Ch]
  __int64 v112; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v113; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v115; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h] BYREF
  int v117; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v118; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v119; // [rsp+A0h] [rbp-68h]
  int v120; // [rsp+A4h] [rbp-64h]
  wchar_t *Str; // [rsp+A8h] [rbp-60h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v123; // [rsp+B8h] [rbp-50h] BYREF
  PVOID v124; // [rsp+C0h] [rbp-48h] BYREF
  PVOID v125; // [rsp+C8h] [rbp-40h]
  HANDLE v126; // [rsp+D0h] [rbp-38h]
  int v127; // [rsp+D8h] [rbp-30h] BYREF
  PVOID v128; // [rsp+E0h] [rbp-28h] BYREF
  PVOID v129; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v130; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v131; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v132; // [rsp+100h] [rbp-8h] BYREF
  const WCHAR *v133; // [rsp+108h] [rbp+0h] BYREF
  PVOID v134; // [rsp+110h] [rbp+8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+118h] [rbp+10h] BYREF
  __int64 v136; // [rsp+128h] [rbp+20h] BYREF
  __int128 v137; // [rsp+130h] [rbp+28h] BYREF
  __int128 v138; // [rsp+140h] [rbp+38h]
  void (__fastcall *v139)(_QWORD, __int64 *); // [rsp+150h] [rbp+48h]
  _DWORD v140[16]; // [rsp+158h] [rbp+50h] BYREF
  GUID Guid; // [rsp+198h] [rbp+90h] BYREF

  SourceString = 0LL;
  memset(v140, 0, sizeof(v140));
  Guid = 0LL;
  v124 = 0LL;
  DestinationString = 0LL;
  v118 = 0;
  v128 = 0LL;
  v134 = 0LL;
  v129 = 0LL;
  v130 = 0;
  v123 = 0LL;
  LODWORD(v113) = 0;
  v132 = 0LL;
  v133 = 0LL;
  v117 = 0;
  v127 = 0;
  LOBYTE(v108) = 0;
  P = 0LL;
  if ( (byte_140C0E20B & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v2, (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessNewDevice_Start, 0LL, MaxDataSize);
  }
  LOBYTE(v119) = 0;
  v105 = 0;
  v120 = 0;
  v112 = 0LL;
  v3 = *(_QWORD *)(MaxDataSize + 32);
  v136 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v109 = 0;
  v110 = 0;
  v126 = 0LL;
  Handle = 0LL;
  v107 = 0;
  v106[0] = 0;
  v111 = 0;
  PiPnpRtlBeginOperation((__int64 **)&v134);
  PipClearDevNodeFlags(MaxDataSize, 0x2000000);
  Str = 0LL;
  LODWORD(v115) = 0;
  v4 = PnpQueryID(MaxDataSize, 0, (int **)&Str, &v115);
  if ( v4 < 0 )
  {
    v125 = 0LL;
    Str = 0LL;
    LODWORD(v112) = -1073741823;
    if ( v4 != -1073479624 )
    {
      LODWORD(v112) = v4;
    }
  }
  else
  {
    v125 = Str;
    v5 = wcschr(Str, 0x5Cu);
    *v5 = 0;
    Str = v5 + 1;
  }
  Capabilities = PpIrpQueryCapabilities((_QWORD *)v3, v140);
  PipClearDevNodeUserFlags(MaxDataSize, 2);
  v8 = 0;
  if ( Capabilities >= 0 )
  {
    if ( (v140[1] & 0x20000) != 0 )
    {
      PipSetDevNodeUserFlags(MaxDataSize, 2);
    }
    if ( (v140[1] & 0x40) != 0 )
    {
      v8 = 1;
    }
  }
  if ( (v140[1] & 0x20) != 0 )
  {
    if ( *(_DWORD *)(MaxDataSize + 568) == 4 )
    {
      PpProfileCancelTransitioningDock(MaxDataSize, v7);
    }
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  *(_DWORD *)(MaxDataSize + 568) = v9;
  v131 = -1LL;
  v139 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  if ( (int)PnpQueryInterface(
              (_QWORD *)v3,
              (ULONG_PTR)&GUID_PNP_EXTENDED_ADDRESS_INTERFACE,
              1u,
              0x28u,
              0LL,
              (USHORT *)&v137) >= 0 )
  {
    if ( v139 )
    {
      if ( WORD1(v137) == 1 )
      {
        v139(*((_QWORD *)&v137 + 1), &v131);
        if ( *((_QWORD *)&v138 + 1) )
        {
          (*((void (__fastcall **)(_QWORD))&v138 + 1))(*((_QWORD *)&v137 + 1));
        }
      }
    }
  }
  PnpQueryDeviceText(*(_QWORD **)(MaxDataSize + 32), 0, v10, &v128);
  PnpQueryDeviceText(*(_QWORD **)(MaxDataSize + 32), 1, v11, &v132);
  v12 = PnpQueryID(MaxDataSize, 3, (int **)&v123, &v113);
  GloballyUniqueId = v12;
  if ( v8 )
  {
    if ( v12 == -1073741637 )
    {
      PipSetDevNodeProblem(MaxDataSize, 9, -1073741637);
      PipSetDevNodeFlags(*(_QWORD *)(MaxDataSize + 16), 0x200000);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(MaxDataSize + 16) + 40LL));
    }
  }
  else if ( (*(_DWORD *)(MaxDataSize + 396) & 0x2000) == 0 || *(_DWORD *)(MaxDataSize + 404) != 9 )
  {
    v67 = *(__int64 **)(MaxDataSize + 16);
    if ( v67 != IopRootDeviceNode )
    {
      v68 = v123;
      GloballyUniqueId = PipMakeGloballyUniqueId(v67[4], (__int64)v123, (wchar_t **)&P);
      if ( v68 )
      {
        ExFreePoolWithTag(v68, 0);
      }
      v14 = (WCHAR *)P;
      v123 = P;
      goto LABEL_17;
    }
  }
  v14 = (WCHAR *)v123;
LABEL_17:
  v15 = (_DWORD *)(MaxDataSize + 396);
  v16 = (_DWORD *)(MaxDataSize + 396);
  v115 = (_DWORD *)(MaxDataSize + 396);
  while ( 1 )
  {
    if ( GloballyUniqueId < 0 )
    {
      v79 = (*v16 & 0x2000) == 0;
      LODWORD(v112) = GloballyUniqueId;
      if ( v79 || (v15 = v16, *(_DWORD *)(MaxDataSize + 404) != 9) )
      {
        if ( GloballyUniqueId == -1073741670 )
        {
          v80 = 3;
          v81 = -1073741670;
        }
        else
        {
          v81 = GloballyUniqueId;
          v80 = 19;
        }
        PipSetDevNodeProblem(MaxDataSize, v80, v81);
        v15 = v16;
      }
    }
    v19 = PiBuildDeviceNodeInstancePath(MaxDataSize, (__int64)v125, (__int64)Str, (__int64)v14);
    if ( v19 >= 0 )
    {
      if ( (byte_140C0E20B & 8) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v18, v17, v20, MaxDataSize, *(_QWORD *)(MaxDataSize + 48));
      }
      v21 = PiCreateDeviceInstanceKey(MaxDataSize, &Handle, &v110);
      v19 = v21;
      if ( v21 < 0 )
      {
        PipSetDevNodeProblem(MaxDataSize, 19, v21);
        v109 = v110;
        v126 = Handle;
      }
      else
      {
        v109 = v110;
        v22 = 0;
        if ( v110 == 1 )
        {
          v22 = 0x20000;
        }
        v126 = Handle;
        v111 = v22;
      }
    }
    if ( v19 >= 0 )
    {
      v19 = v112;
    }
    LODWORD(v112) = v19;
    PpMarkDeviceStackExtensionFlag(v3, 16, 1);
    v23 = *(_DWORD *)(MaxDataSize + 300);
    if ( v23 == 769 )
    {
      v24 = 772;
    }
    else
    {
      if ( v23 != 770 )
      {
        goto LABEL_31;
      }
      v24 = 771;
    }
    PipSetDevNodeState(MaxDataSize, v24);
LABEL_31:
    v25 = (int *)(MaxDataSize + 404);
    if ( (*v15 & 0x2000) != 0 )
    {
      v82 = *v25;
      v29 = (int *)(MaxDataSize + 404);
      v113 = (unsigned int *)(MaxDataSize + 404);
      if ( v82 == 9
        || (v113 = (unsigned int *)(MaxDataSize + 404), v82 == 3)
        || (v113 = (unsigned int *)(MaxDataSize + 404), v82 == 19) )
      {
        v28 = v115;
        goto LABEL_35;
      }
    }
    if ( v109 == 1 )
    {
      break;
    }
    v26 = PnpDeviceObjectFromDeviceInstanceWithTag(MaxDataSize + 40, 0x65706E50u);
    v27 = (ULONG_PTR)v26;
    if ( !v26 )
    {
      goto LABEL_34;
    }
    if ( v26 == (_QWORD *)v3 )
    {
      ObfDereferenceObjectWithTag(v26, 'epnP');
      goto LABEL_34;
    }
    if ( !v8 )
    {
      PpvUtilFailDriver(0LL, *(const void **)(*(_QWORD *)(v3 + 8) + 328LL), (const void *)v3, v26);
      IoAddTriageDumpDataBlock(v3, (PVOID)*(unsigned __int16 *)(v3 + 2));
      v86 = *(_QWORD *)(v3 + 8);
      if ( v86 )
      {
        IoAddTriageDumpDataBlock(v86, (PVOID)(unsigned int)*(__int16 *)(v86 + 2));
        v87 = (_WORD *)(*(_QWORD *)(v3 + 8) + 56LL);
        if ( *v87 )
        {
          IoAddTriageDumpDataBlock((__int64)v87, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v3 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v3 + 8) + 56LL));
        }
      }
      v88 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
      if ( v88 )
      {
        v89 = (unsigned __int16 *)(v88 + 40);
        IoAddTriageDumpDataBlock(v88, (PVOID)0x388);
        if ( *v89 )
        {
          IoAddTriageDumpDataBlock((__int64)v89, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v89 + 1), (PVOID)*v89);
        }
        v90 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 56LL);
        if ( *v90 )
        {
          IoAddTriageDumpDataBlock((__int64)v90, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 56LL));
        }
        v91 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 16LL);
        if ( v91 && *(_WORD *)(v91 + 56) )
        {
          IoAddTriageDumpDataBlock(v91 + 56, (PVOID)2);
          v92 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v92 + 64), (PVOID)*(unsigned __int16 *)(v92 + 56));
        }
      }
      IoAddTriageDumpDataBlock(v27, (PVOID)*(unsigned __int16 *)(v27 + 2));
      v93 = *(_QWORD *)(v27 + 8);
      if ( v93 )
      {
        IoAddTriageDumpDataBlock(v93, (PVOID)(unsigned int)*(__int16 *)(v93 + 2));
        v94 = (_WORD *)(*(_QWORD *)(v27 + 8) + 56LL);
        if ( *v94 )
        {
          IoAddTriageDumpDataBlock((__int64)v94, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(v27 + 8) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v27 + 8) + 56LL));
        }
      }
      v95 = *(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL);
      if ( v95 )
      {
        v96 = (unsigned __int16 *)(v95 + 40);
        IoAddTriageDumpDataBlock(v95, (PVOID)0x388);
        if ( *v96 )
        {
          IoAddTriageDumpDataBlock((__int64)v96, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v96 + 1), (PVOID)*v96);
        }
        v97 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL) + 56LL);
        if ( *v97 )
        {
          IoAddTriageDumpDataBlock((__int64)v97, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL) + 56LL));
        }
        v98 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL) + 16LL);
        if ( v98 && *(_WORD *)(v98 + 56) )
        {
          IoAddTriageDumpDataBlock(v98 + 56, (PVOID)2);
          v99 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL) + 16LL);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v99 + 64), (PVOID)*(unsigned __int16 *)(v99 + 56));
        }
      }
      KeBugCheckEx(0xCAu, 1uLL, v3, v27, 0LL);
    }
    ZwClose(v126);
    v140[1] &= ~0x40u;
    v126 = 0LL;
    Handle = 0LL;
    v8 = 0;
    PipSetDevNodeProblem(MaxDataSize, 42, 0);
    v83 = *(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL);
    PnpLogDuplicateDevice((PCWSTR)v125, v14);
    if ( (byte_140C0E20B & 0x20) != 0 )
    {
      McTemplateK0zzzzz_EtwWriteTransfer(
        *(_QWORD *)(v83 + 16),
        v84,
        v85,
        (const wchar_t *)v125,
        Str,
        v14,
        *(const wchar_t **)(*(_QWORD *)(v83 + 16) + 48LL),
        *(const wchar_t **)(*(_QWORD *)(MaxDataSize + 16) + 48LL));
    }
    if ( *(_QWORD *)(v83 + 16) == *(_QWORD *)(MaxDataSize + 16) )
    {
      PpvUtilFailDriver(0LL, *(const void **)(*(_QWORD *)(v3 + 8) + 328LL), (const void *)v3, (const void *)v27);
    }
    ObfDereferenceObjectWithTag((PVOID)v27, 'epnP');
    GloballyUniqueId = PipMakeGloballyUniqueId(
                         *(_QWORD *)(*(_QWORD *)(MaxDataSize + 16) + 32LL),
                         (__int64)v14,
                         (wchar_t **)&P);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    v14 = (WCHAR *)P;
    v16 = v115;
    v123 = P;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v126 = Handle;
  if ( Handle && v128 )
  {
    v76 = -1LL;
    do
    {
      ++v76;
    }
    while ( *((_WORD *)v128 + v76) );
    CmSetDeviceRegProp(
      *(__int64 *)&PiPnpRtlCtx,
      *(const WCHAR **)(MaxDataSize + 48),
      Handle,
      1u,
      1u,
      v128,
      2 * v76 + 2,
      v111);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  v109 = v110;
LABEL_34:
  v28 = v115;
  v29 = (int *)(MaxDataSize + 404);
  v113 = (unsigned int *)(MaxDataSize + 404);
  if ( (*v115 & 0x2000) != 0 )
  {
    v79 = *v25 == 42;
    v113 = (unsigned int *)(MaxDataSize + 404);
    if ( v79 )
    {
      PipClearDevNodeProblem(MaxDataSize);
      v113 = (unsigned int *)(MaxDataSize + 404);
    }
  }
LABEL_35:
  v30 = v126;
  v31 = v109;
  if ( v126 )
  {
    if ( v109 != 1 )
    {
      PnpClearDeviceTemporaryProperties(*(_QWORD *)(MaxDataSize + 48), (__int64)v126);
    }
    v32 = v111;
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(MaxDataSize + 48),
      1u,
      (__int64)v30,
      0LL,
      (__int64)DEVPKEY_Device_LastKnownParent,
      18,
      *(_QWORD *)(*(_QWORD *)(MaxDataSize + 16) + 48LL),
      *(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 16) + 40LL) + 2,
      v111);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(MaxDataSize + 48),
      1u,
      (__int64)v30,
      0LL,
      (__int64)&DEVPKEY_Device_LastArrivalDate,
      16,
      (__int64)&v136,
      8u,
      v32);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(MaxDataSize + 48),
      1u,
      (__int64)v30,
      0LL,
      (__int64)&DEVPKEY_Device_LastRemovalDate,
      0,
      0LL,
      0,
      v32);
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(MaxDataSize + 48),
      1u,
      (__int64)v30,
      0LL,
      (__int64)DEVPKEY_Device_HardwareConfigurationIndex,
      7,
      (__int64)&PnpCurrentHardwareConfigurationIndex,
      4u,
      v32);
  }
  else
  {
    v32 = v111;
  }
  if ( (v140[1] & 0x4000) != 0 && ((*v28 & 0x2000) == 0 || *v29 != 1 && *v29 != 14) )
  {
    PnpDisableDevice(MaxDataSize, 29);
  }
  if ( (*v28 & 0x2000) == 0 )
  {
    v33 = v112;
    goto LABEL_42;
  }
  v100 = *v29;
  v33 = v112;
  v109 = v112;
  if ( v100 != 9 )
  {
    v109 = v112;
    if ( v100 != 3 )
    {
      v109 = v112;
      if ( v100 != 19 )
      {
LABEL_42:
        v34 = KeGetCurrentThread();
        --v34->KernelApcDisable;
        ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
        v30 = Handle;
        if ( Handle && v132 )
        {
          v71 = -1LL;
          do
          {
            ++v71;
          }
          while ( *((_WORD *)v132 + v71) );
          CmSetDeviceRegProp(
            *(__int64 *)&PiPnpRtlCtx,
            *(const WCHAR **)(MaxDataSize + 48),
            Handle,
            0xEu,
            1u,
            v132,
            2 * v71 + 2,
            v32);
        }
        v31 = v110;
        PnpSaveDeviceCapabilities(MaxDataSize, v140, v110 == 1);
        if ( v131 != -1 )
        {
          PnpSetObjectProperty(
            *(__int64 *)&PiPnpRtlCtx,
            *(_QWORD *)(MaxDataSize + 48),
            1u,
            (__int64)v30,
            0LL,
            (__int64)&DEVPKEY_Device_ExtendedAddress,
            9,
            (__int64)&v131,
            8u,
            v32);
        }
        v35 = *(const wchar_t **)(MaxDataSize + 48);
        v117 = 4;
        v105 = v31 == 1;
        if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v35, v30, 11, &v127, &v107, &v117, 0) >= 0
          && v127 == 4
          && v117 == 4 )
        {
          v36 = v107;
          if ( (v107 & 0x20) == 0 )
          {
            if ( (v107 & 0x40) == 0 )
            {
LABEL_51:
              v37 = PnpMapDeviceObjectToDeviceInstance(*(_QWORD *)(MaxDataSize + 32), MaxDataSize + 40);
              v38 = v33;
              if ( v37 < 0 )
              {
                v38 = v37;
              }
              v109 = v38;
              if ( PnpBootMode )
              {
                *(_DWORD *)(MaxDataSize + 704) |= 0x1000u;
                v120 = 2;
              }
              else
              {
                v70 = (unsigned __int8)v119;
                if ( (v107 & 0x40000) != 0 )
                {
                  v70 = 1;
                }
                v119 = v70;
              }
              ExReleaseResourceLite(&PnpRegistryDeviceResource);
              KeLeaveCriticalRegion();
              goto LABEL_56;
            }
            v72 = 28;
LABEL_150:
            if ( (v140[1] & 0x100) != 0 )
            {
              v77 = *(const WCHAR **)(MaxDataSize + 48);
              v107 = v36 | 0x400;
              CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v77, v30, 0xBu, 4u, &v107, 4u, v32);
            }
            else
            {
              if ( v72 == 28 )
              {
                FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(
                                               *(_QWORD *)(MaxDataSize + 48),
                                               (__int64)v30);
                v72 = 28;
              }
              else
              {
                FailedInstallProblemStatus = 0;
              }
              PipSetDevNodeProblem(MaxDataSize, v72, FailedInstallProblemStatus);
            }
            goto LABEL_51;
          }
          v72 = 18;
          if ( (v107 & 1) != 0 )
          {
            goto LABEL_150;
          }
        }
        else
        {
          v36 = 0;
          v107 = 0;
          v72 = 1;
        }
        v105 = 1;
        goto LABEL_150;
      }
    }
  }
LABEL_56:
  PnpQueryID(MaxDataSize, 1, (int **)&v129, &v130);
  v39 = v129;
  KseAddHardwareId((WCHAR *)v129);
  PnpQueryID(MaxDataSize, 2, (int **)&v124, &v118);
  PnpGenerateDeviceIdsHash((__int64)v39, (__int64)v124, (_DWORD *)(MaxDataSize + 684));
  PnpIrpQueryID(*(_QWORD **)(MaxDataSize + 32), 5, &SourceString);
  v40 = (WCHAR *)SourceString;
  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    {
      ExFreePoolWithTag(v40, 0);
      v40 = 0LL;
      SourceString = 0LL;
    }
  }
  if ( (int)PiQueryRemovableDeviceOverride(MaxDataSize, v39, v124, (bool *)&v108) >= 0 )
  {
    v41 = v108;
    goto LABEL_63;
  }
  v41 = (v140[1] & 0x20) == 0 && (v140[1] & 0x40000) == 0 && (v140[1] & 0x10) != 0;
  if ( !v40 )
  {
LABEL_63:
    v42 = 0LL;
    if ( v31 != 1 )
    {
      v42 = v30;
    }
    if ( (int)PipGenerateContainerID(MaxDataSize, v42, v41, v40, &v133) >= 0 )
    {
      if ( v40 )
      {
        ExFreePoolWithTag(v40, 0);
      }
      v40 = (WCHAR *)v133;
      SourceString = v133;
    }
  }
  if ( !v40
    || (RtlInitUnicodeString(&DestinationString, v40),
        RtlGUIDFromString(&DestinationString, (GUID *)(MaxDataSize + 664)) < 0) )
  {
    *(_OWORD *)(MaxDataSize + 664) = 0LL;
  }
  v43 = KeGetCurrentThread();
  --v43->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  PipSetDevNodeFlags(MaxDataSize, 32);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( Handle && SourceString )
  {
    v44 = KeGetCurrentThread();
    --v44->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    PiDcUpdateDeviceContainerMembership(*(const wchar_t **)(MaxDataSize + 48), Handle, (wchar_t *)SourceString);
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  v45 = KeGetCurrentThread();
  --v45->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v46 = Handle;
  v47 = (WCHAR *)v124;
  v48 = v129;
  if ( Handle )
  {
    v49 = v130;
    if ( v105 || v110 == 1 )
    {
      v51 = v106[0];
    }
    else
    {
      v50 = PnpCheckDeviceIdsChanged(MaxDataSize, Handle, (const WCHAR *)v129, v130, 1, v106);
      v51 = v106[0];
      if ( v50 < 0 )
      {
        v51 = 0;
      }
      v106[0] = v51;
      if ( !v51 )
      {
        v52 = PnpCheckDeviceIdsChanged(MaxDataSize, v46, v47, v118, 0, v106);
        v51 = v106[0];
        if ( v52 < 0 )
        {
          v51 = 0;
        }
      }
    }
    if ( v48 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(MaxDataSize + 48), v46, 2u, 7u, v48, v49, v111);
    }
    v53 = v111;
    if ( v47 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(MaxDataSize + 48), v46, 3u, 7u, v47, v118, v111);
    }
    if ( v51 || (_BYTE)v119 )
    {
      if ( v105 )
      {
        v102 = v107;
        v103 = BYTE4(v112);
      }
      else
      {
        v101 = PpDevCfgCheckDeviceNeedsUpdate(*(const wchar_t **)(MaxDataSize + 48), v46, (unsigned int *)&v112 + 1);
        v102 = v107;
        if ( v101 < 0 )
        {
          v103 = 0;
        }
        else
        {
          v103 = BYTE4(v112);
          v102 = HIDWORD(v112) | v107;
          v107 |= HIDWORD(v112);
        }
      }
      if ( (v103 & 0x20) != 0 || (v102 & 0x40000) != 0 )
      {
        v107 = v102 & 0xFFFBFFFF;
        CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(const WCHAR **)(MaxDataSize + 48), v46, 0xBu, 4u, &v107, 4u, v53);
        LOBYTE(v102) = v107;
      }
      if ( (v102 & 0x20) != 0 )
      {
        v105 = 1;
        PipSetDevNodeProblem(MaxDataSize, 18, 0);
      }
    }
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  v54 = v128;
  if ( v46 )
  {
    P = 0LL;
    AlternateStringData = 0;
    HIDWORD(v112) = 0;
    v56 = 0;
    if ( v128 )
    {
      v69 = -1LL;
      do
      {
        ++v69;
      }
      while ( *((_WORD *)v128 + v69) );
      v56 = 2 * v69 + 2;
      AlternateStringData = PnpFindAlternateStringData(v128, v56, &P, (_DWORD *)&v112 + 1);
    }
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      *(_QWORD *)(MaxDataSize + 48),
      1u,
      (__int64)v46,
      0LL,
      (__int64)&DEVPKEY_Device_BusReportedDeviceDesc,
      AlternateStringData != 0 ? 25 : 18,
      (__int64)v54,
      v56,
      v111);
    if ( (int)PnpGetDeviceLocationStrings(MaxDataSize, &P, (_DWORD *)&v112 + 1) >= 0 )
    {
      v57 = P;
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(_QWORD *)(MaxDataSize + 48),
        1u,
        (__int64)v46,
        0LL,
        (__int64)&DEVPKEY_Device_LocationPaths,
        8210,
        (__int64)P,
        2 * HIDWORD(v112),
        v111);
      ExFreePoolWithTag(v57, 0);
    }
  }
  PnpQueryBusInformation(MaxDataSize);
  v58 = PiDmaGuardProcessNewDeviceNode(MaxDataSize);
  v59 = v109;
  if ( v58 < 0 )
  {
    v59 = v58;
  }
  if ( (v140[1] & 0x4000) == 0 && ((*v115 & 0x2000) == 0 || *v113 != 14) )
  {
    if ( v105 )
    {
      v75 = v120;
      if ( v110 == 1 )
      {
        v75 = v120 | 1;
      }
      if ( PiDevCfgMode )
      {
        PiDevCfgProcessDevice(MaxDataSize, v46, v75);
      }
    }
    else if ( v46 )
    {
      PpDevCfgProcessDeviceOperations(MaxDataSize, v46);
    }
  }
  PiQueryResourceRequirements(MaxDataSize);
  if ( (*v115 & 0x2000) == 0 || (v78 = *v113, *v113 != 22) && (v78 > 0x1D || (v104 = 537412104, !_bittest(&v104, v78))) )
  {
    PnpIsDeviceInstanceEnabled(v46, (unsigned __int16 *)(MaxDataSize + 40), 1);
  }
  if ( v46 )
  {
    PnpInitializeSessionId(MaxDataSize, (__int64)v46, v110 == 1);
    PnpInitializeInheritedRestrictedSd(MaxDataSize, (__int64)v46, v110 == 1);
  }
  PiQueryAndAllocateBootResources(MaxDataSize);
  if ( (*v115 & 0x2000) == 0 || (v62 = v113, *v113 != 9) && ((*v113 - 3) & 0xFFFFFFEF) != 0 )
  {
    v60 = KeGetCurrentThread();
    --v60->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    PnpSaveDeviceCapabilities(MaxDataSize, v140, v110 == 1);
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    PpHotSwapUpdateRemovalPolicy(MaxDataSize);
    v61 = PpDeviceRegistration((unsigned __int16 *)(MaxDataSize + 40), 1, (UNICODE_STRING *)(MaxDataSize + 56), 0);
    if ( v61 < 0 )
    {
      PipSetDevNodeProblem(MaxDataSize, 19, v61);
    }
    v62 = v113;
    v46 = Handle;
    v48 = v129;
    v54 = v128;
    v47 = (WCHAR *)v124;
  }
  if ( (*v115 & 0x2000) == 0 || *v62 != 9 && *v62 != 3 )
  {
    PnpIrpDeviceEnumerated((_QWORD *)v3);
    if ( v46 )
    {
      PiUpdateDevicePanel(MaxDataSize, v46);
    }
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v63, *(_QWORD *)(MaxDataSize + 48), 1);
    PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v64, *(_QWORD *)(MaxDataSize + 48), 14);
    PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, (_QWORD *)v3);
    PnpNewDeviceNodeDependencyCheck(MaxDataSize);
  }
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 0);
  }
  if ( SourceString )
  {
    ExFreePoolWithTag((PVOID)SourceString, 0);
  }
  if ( v46 )
  {
    ZwClose(v46);
  }
  if ( v123 )
  {
    ExFreePoolWithTag(v123, 0);
  }
  if ( v132 )
  {
    ExFreePoolWithTag(v132, 0);
  }
  if ( v54 )
  {
    ExFreePoolWithTag(v54, 0);
  }
  if ( v125 )
  {
    ExFreePoolWithTag(v125, 0);
  }
  v65 = v134;
  if ( v134 )
  {
    PiPnpRtlEndOperation((PVOID **)v134);
  }
  if ( (byte_140C0E20B & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      (__int64)v65,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessNewDevice_Stop,
      0LL,
      MaxDataSize);
  }
  if ( *(_DWORD *)(MaxDataSize + 568) )
  {
    PnpTraceDockDeviceEnumeration(MaxDataSize, v59);
  }
  return v59;
}
