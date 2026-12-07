/*
 * XREFs of IoReportDetectedDevice
 * Callers:
 *     HalpDriverEntry
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevice
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceRegProp
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoDeleteDevice
 *     IopCreateLegacyDeviceIds
 *     IopCreateRootEnumeratedDeviceObject
 *     IopDoDeferredSetInterfaceState
 *     IopDuplicateDetection
 *     IopGetOriginalServiceName
 *     IopGetRootDeviceId
 *     IopIsReportedAlready
 *     IopWriteAllocatedResourcesToRegistry
 *     IoReportResourceUsageInternal
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     PipAllocateDeviceNode
 *     PipAreDriversLoaded
 *     PipClearDevNodeProblem
 *     PipIsDevNodeDNStarted
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpCleanupDeviceRegistryValues
 *     PnpDetermineResourceListSize
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDeviceObjectToDeviceInstance
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpSetRegistryDword
 *     PnpSetRegistryRequirementsList
 *     PnpSetRegistryResourceList
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     PpDeviceRegistration
 *     PpDevNodeInsertIntoTree
 *     PpDevNodeLockTree
 *     PpDevNodeRemoveFromTree
 *     PpDevNodeUnlockTree
 *     RtlAppendUnicodeToString
 *     RtlStringCbLengthW
 *     RtlStringCchPrintfExW
 *     RtlUpcaseUnicodeString
 *     ZwClose
 *     ZwDeleteKey
 */

NTSTATUS __stdcall IoReportDetectedDevice(
        PDRIVER_OBJECT DriverObject,
        INTERFACE_TYPE LegacyBusType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PCM_RESOURCE_LIST ResourceList,
        PIO_RESOURCE_REQUIREMENTS_LIST ResourceRequirements,
        BOOLEAN ResourceAssigned,
        PDEVICE_OBJECT *DeviceObject)
{
  PDRIVER_EXTENSION DriverExtension; // r14
  UNICODE_STRING *p_ServiceKeyName; // r14
  PVOID DeviceNode; // rbx
  PDEVICE_OBJECT v13; // rax
  UNICODE_STRING *v15; // rcx
  NTSTATUS result; // eax
  NTSTATUS appended; // edi
  int v18; // eax
  int v19; // r13d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v21; // rbx
  unsigned __int16 Length; // ax
  size_t v23; // r12
  unsigned __int64 j; // rcx
  signed __int64 v25; // rcx
  __int16 v26; // ax
  _QWORD *v27; // rax
  __int64 v28; // r9
  _DWORD *p_ListSize; // r14
  ULONG v30; // eax
  wchar_t *Buffer; // rdx
  wchar_t *i; // rcx
  __int16 v33; // ax
  struct _DEVICE_OBJECT *v34; // r12
  PVOID v35; // rcx
  int v36; // eax
  PVOID Pool2; // rax
  int DeviceInstancePath; // eax
  NTSTATUS v39; // eax
  int v40; // r8d
  int v41; // edx
  int v42; // r8d
  int v43; // edx
  __int64 v44; // rcx
  int v45; // eax
  wchar_t *v46; // r13
  PDRIVER_OBJECT v47; // rdi
  bool v48; // zf
  UNICODE_STRING *v49; // rdi
  int LegacyDeviceIds; // eax
  unsigned int v51; // eax
  int v52; // ecx
  __int64 v53; // rdx
  unsigned int v54; // edi
  _DWORD *v55; // rax
  _DWORD *v56; // rsi
  __int64 v57; // r8
  void *v58; // rdx
  int v59; // [rsp+20h] [rbp-E0h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-D8h]
  __int64 v61; // [rsp+30h] [rbp-D0h]
  int v62; // [rsp+38h] [rbp-C8h]
  int v63; // [rsp+40h] [rbp-C0h]
  char v64; // [rsp+50h] [rbp-B0h] BYREF
  char v65; // [rsp+51h] [rbp-AFh] BYREF
  char v66; // [rsp+52h] [rbp-AEh] BYREF
  char v67; // [rsp+53h] [rbp-ADh]
  unsigned int cbMax[3]; // [rsp+54h] [rbp-ACh] BYREF
  BOOL v69; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING Destination; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+78h] [rbp-88h] BYREF
  int v72; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-68h] BYREF
  int v76; // [rsp+A0h] [rbp-60h]
  PDRIVER_OBJECT v77; // [rsp+A8h] [rbp-58h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+B0h] [rbp-50h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcbLength; // [rsp+C0h] [rbp-40h] BYREF
  PIO_RESOURCE_REQUIREMENTS_LIST v81; // [rsp+C8h] [rbp-38h]
  PVOID P; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v83; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v84; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v85; // [rsp+F8h] [rbp-8h]
  PDEVICE_OBJECT *v86; // [rsp+100h] [rbp+0h]
  _WORD v87[200]; // [rsp+110h] [rbp+10h] BYREF

  DriverExtension = DriverObject->DriverExtension;
  v81 = ResourceRequirements;
  p_ServiceKeyName = &DriverExtension->ServiceKeyName;
  v86 = DeviceObject;
  DeviceNode = 0LL;
  v77 = DriverObject;
  v65 = 0;
  v13 = *DeviceObject;
  *(_QWORD *)&Destination.Length = 26214400LL;
  psz = 0LL;
  memset(cbMax, 0, sizeof(cbMax));
  pcbLength = 0LL;
  v72 = 0;
  Handle = 0LL;
  v64 = 0;
  v71 = 0LL;
  v69 = 0;
  Destination.Buffer = v87;
  KeyHandle = 0LL;
  v67 = 0;
  Object = 0LL;
  P = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  if ( v13 )
  {
    DeviceNode = v13->DeviceObjectExtension->DeviceNode;
    v71 = (__int64)DeviceNode;
    if ( DeviceNode )
    {
      goto LABEL_5;
    }
    return STATUS_INVALID_PARAMETER_8;
  }
  if ( (DriverObject->Flags & 4) == 0 )
  {
    v15 = p_ServiceKeyName;
    goto LABEL_4;
  }
  Buffer = p_ServiceKeyName->Buffer;
  for ( i = &Buffer[((unsigned __int64)p_ServiceKeyName->Length >> 1) - 1]; ; --i )
  {
    if ( i == Buffer )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    if ( *i == 92 )
    {
      break;
    }
  }
  *((_QWORD *)&v83 + 1) = i + 1;
  v33 = p_ServiceKeyName->Length - 2 * ((__int64)(unsigned int)((_DWORD)i + 2 - LODWORD(p_ServiceKeyName->Buffer)) >> 1);
  v15 = (UNICODE_STRING *)&v83;
  LOWORD(v83) = v33;
  WORD1(v83) = v33;
LABEL_4:
  result = IopGetRootDeviceId(v15, &Destination);
  if ( result >= 0 )
  {
LABEL_5:
    appended = PiPnpRtlBeginOperation((__int64 **)&P);
    if ( appended < 0 )
    {
      goto LABEL_35;
    }
    PpDevNodeLockTree(1);
    if ( DeviceNode || (v77->Flags & 4) != 0 )
    {
      v19 = 0;
    }
    else
    {
      v18 = IopDuplicateDetection(LegacyBusType, BusNumber, SlotNumber, &v71);
      v19 = 0;
      appended = v18;
      if ( v18 >= 0 )
      {
        v69 = v71 != 0;
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    v21 = v71;
    if ( v71 )
    {
LABEL_21:
      if ( v69 )
      {
        if ( (unsigned int)PipAreDriversLoaded(v21)
          || (*(_DWORD *)(v21 + 396) & 0x6000) != 0
          && ((v51 = *(_DWORD *)(v21 + 404), v51 > 0x1C) || (v52 = 268697602, !_bittest(&v52, v51))) )
        {
          ObfDereferenceObject(*(PVOID *)(v21 + 32));
          appended = STATUS_NO_SUCH_DEVICE;
          goto LABEL_59;
        }
        if ( !v28 )
        {
          PipClearDevNodeProblem(v21);
        }
      }
      if ( !*(_QWORD *)&cbMax[1] )
      {
        appended = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(v21 + 32), (__int64)&cbMax[1], 983103);
        if ( appended < 0 )
        {
          goto LABEL_59;
        }
      }
    }
    else
    {
      appended = RtlAppendUnicodeToString(&Destination, L"\\");
      if ( appended < 0 )
      {
        goto LABEL_35;
      }
      Length = Destination.Length;
      v76 = Destination.Length;
      v85 = Destination.Length;
      v23 = (400 - (unsigned __int64)Destination.Length) >> 1;
      for ( j = Destination.Length; ; j = v85 )
      {
        Destination.Length = Length;
        LODWORD(v61) = v19;
        ppszDestEnd = &v87[j >> 1];
        RtlStringCchPrintfExW(ppszDestEnd, v23, &ppszDestEnd, 0LL, 0, L"%04u", v61);
        v25 = &ppszDestEnd[-((unsigned __int64)Destination.Length >> 1)] - v87;
        if ( (_DWORD)v25 == -1 )
        {
          v26 = 400 - Destination.Length;
        }
        else
        {
          v26 = 2 * v25;
        }
        Destination.Length += v26;
        appended = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, Destination.Buffer, 983103, (HANDLE *)&cbMax[1], &v64, 0);
        if ( appended < 0 )
        {
          goto LABEL_59;
        }
        if ( v64 )
        {
          goto LABEL_20;
        }
        v69 = 0;
        if ( IopIsReportedAlready((__int64)&Destination, *(void **)&cbMax[1], p_ServiceKeyName, ResourceList, &v69) )
        {
          break;
        }
        ZwClose(*(HANDLE *)&cbMax[1]);
        Length = v76;
        ++v19;
      }
      v27 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&Destination, 0x746C6644u);
      Object = v27;
      if ( !v27 )
      {
        appended = STATUS_UNSUCCESSFUL;
        v21 = 0LL;
        goto LABEL_59;
      }
      v21 = *(_QWORD *)(v27[39] + 40LL);
      v71 = v21;
LABEL_20:
      if ( v21 )
      {
        goto LABEL_21;
      }
      appended = IopCreateRootEnumeratedDeviceObject(&Object);
      if ( appended < 0 )
      {
        goto LABEL_59;
      }
      v34 = (struct _DEVICE_OBJECT *)Object;
      v35 = Object;
      v67 = 1;
      *((_DWORD *)Object + 12) |= 0x1000u;
      v36 = PipAllocateDeviceNode((__int64)v35, (__int64)&v71);
      v21 = v71;
      if ( v36 == -1073740946 || !v71 )
      {
        IoDeleteDevice(v34);
        appended = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_59;
      }
      if ( (v77->Flags & 4) == 0 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, p_ServiceKeyName->Length, 'HpnP');
        *(_QWORD *)(v21 + 64) = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_77;
        }
        *(_WORD *)(v21 + 58) = p_ServiceKeyName->Length;
        DeviceInstancePath = RtlUpcaseUnicodeString((PUNICODE_STRING)(v21 + 56), p_ServiceKeyName, 0);
        appended = DeviceInstancePath;
        if ( DeviceInstancePath < 0 )
        {
          goto LABEL_78;
        }
      }
      DeviceInstancePath = PnpAllocateDeviceInstancePath(v21, (unsigned int)Destination.Length + 2);
      appended = DeviceInstancePath;
      if ( DeviceInstancePath < 0 )
      {
        goto LABEL_78;
      }
      v39 = RtlUpcaseUnicodeString((PUNICODE_STRING)(v21 + 40), &Destination, 0);
      appended = v39;
      if ( v39 < 0 )
      {
        v40 = v39;
        v41 = 3;
        goto LABEL_86;
      }
      *(_WORD *)(*(_QWORD *)(v21 + 48) + 2 * ((unsigned __int64)*(unsigned __int16 *)(v21 + 40) >> 1)) = 0;
      v72 = 32;
      v45 = CmSetDeviceRegProp(
              *(__int64 *)&PiPnpRtlCtx,
              *(const WCHAR **)(v21 + 48),
              *(void **)&cbMax[1],
              0xBu,
              4u,
              &v72,
              4u,
              0);
      appended = v45;
      if ( v45 < 0 )
      {
        goto LABEL_80;
      }
      v65 = -1;
      v45 = PnpSetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              *(_QWORD *)(v21 + 48),
              1u,
              *(__int64 *)&cbMax[1],
              0LL,
              (__int64)&DEVPKEY_Device_Reported,
              17,
              (__int64)&v65,
              1u,
              0);
      appended = v45;
      if ( v45 < 0 )
      {
        goto LABEL_80;
      }
      v45 = PnpUnicodeStringToWstr(&psz, cbMax, &p_ServiceKeyName->Length);
      appended = v45;
      if ( v45 < 0 )
      {
        goto LABEL_80;
      }
      v46 = (wchar_t *)psz;
      appended = RtlStringCbLengthW(psz, cbMax[0], &pcbLength);
      if ( appended < 0 )
      {
        PnpUnicodeStringToWstrFree(v46, (__int64)p_ServiceKeyName);
        v40 = appended;
        v41 = 19;
LABEL_86:
        PipSetDevNodeProblem(v21, v41, v40);
        goto LABEL_59;
      }
      appended = CmSetDeviceRegProp(
                   *(__int64 *)&PiPnpRtlCtx,
                   *(const WCHAR **)(v21 + 48),
                   *(void **)&cbMax[1],
                   5u,
                   1u,
                   v46,
                   (int)pcbLength + 2,
                   0);
      PnpUnicodeStringToWstrFree(v46, (__int64)p_ServiceKeyName);
      if ( appended < 0 )
      {
        v42 = appended;
LABEL_81:
        v43 = 19;
LABEL_82:
        v44 = v21;
LABEL_84:
        PipSetDevNodeProblem(v44, v43, v42);
LABEL_59:
        if ( v64 )
        {
          if ( KeyHandle )
          {
            ZwDeleteKey(KeyHandle);
          }
          if ( Handle )
          {
            ZwDeleteKey(Handle);
          }
          if ( *(_QWORD *)&cbMax[1] )
          {
            ZwDeleteKey(*(HANDLE *)&cbMax[1]);
          }
          PnpCleanupDeviceRegistryValues((unsigned __int16 *)(v21 + 40));
          PpDevNodeRemoveFromTree((_QWORD *)v21);
          IoDeleteDevice(*(PDEVICE_OBJECT *)(v21 + 32));
          ObfDereferenceObject(*(PVOID *)(v21 + 32));
        }
LABEL_35:
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        PpDevNodeUnlockTree(1);
        if ( KeyHandle )
        {
          ZwClose(KeyHandle);
        }
        if ( Handle )
        {
          ZwClose(Handle);
        }
        if ( *(_QWORD *)&cbMax[1] )
        {
          ZwClose(*(HANDLE *)&cbMax[1]);
        }
        if ( P )
        {
          PiPnpRtlEndOperation((PVOID **)P);
        }
        return appended;
      }
      Handle = 0LL;
      v45 = CmOpenDeviceRegKey(
              *(__int64 *)&PiPnpRtlCtx,
              *(const wchar_t **)(v21 + 48),
              19,
              0,
              983103,
              1,
              (__int64)&Handle,
              0LL);
      appended = v45;
      if ( v45 < 0 )
      {
        goto LABEL_80;
      }
      v45 = PnpSetRegistryDword(Handle, L"DeviceReported");
      appended = v45;
      if ( v45 < 0 )
      {
        goto LABEL_80;
      }
      v47 = v77;
      if ( (v77->Flags & 4) == 0 )
      {
        PpDeviceRegistration(&Destination.Length, 1, (UNICODE_STRING *)(v21 + 56), 1);
      }
      v48 = (v47->Flags & 4) == 0;
      v49 = (UNICODE_STRING *)&v83;
      Destination.Buffer = 0LL;
      if ( v48 )
      {
        v49 = p_ServiceKeyName;
      }
      *(_DWORD *)&Destination.Length = 0;
      cbMax[0] = 400;
      if ( IopGetOriginalServiceName(v49, v87, cbMax) >= 0 && cbMax[0] > 2 )
      {
        WORD1(v84) = 400;
        *((_QWORD *)&v84 + 1) = v87;
        LOWORD(v84) = LOWORD(cbMax[0]) - 2;
        v49 = (UNICODE_STRING *)&v84;
      }
      LegacyDeviceIds = IopCreateLegacyDeviceIds((__int64)v34, &v49->Length, (__int64)ResourceList);
      appended = LegacyDeviceIds;
      v44 = v21;
      if ( LegacyDeviceIds < 0 )
      {
        v42 = LegacyDeviceIds;
        v43 = 19;
        goto LABEL_84;
      }
      PipSetDevNodeFlags(v21, 17);
      *(_DWORD *)(v21 + 660) = *((_DWORD *)IopRootDeviceNode + 165);
      PipSetDevNodeState(v21, 772);
      PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, v21);
      DeviceInstancePath = PnpMapDeviceObjectToDeviceInstance((__int64)v34, v21 + 40);
      appended = DeviceInstancePath;
      if ( DeviceInstancePath < 0 )
      {
LABEL_78:
        v42 = DeviceInstancePath;
        goto LABEL_79;
      }
      ObfReferenceObject(v34);
    }
    p_ListSize = &v81->ListSize;
    if ( !ResourceList && !v81
      || (v45 = CmOpenDeviceRegKey(
                  *(__int64 *)&PiPnpRtlCtx,
                  *(const wchar_t **)(v21 + 48),
                  20,
                  0,
                  983103,
                  1,
                  (__int64)&KeyHandle,
                  0LL),
          appended = v45,
          v45 >= 0)
      && (!ResourceList || (v45 = PnpSetRegistryResourceList(KeyHandle, v53, ResourceList), appended = v45, v45 >= 0))
      && (!p_ListSize || (v45 = PnpSetRegistryRequirementsList(KeyHandle, v53, p_ListSize), appended = v45, v45 >= 0)) )
    {
      if ( ResourceAssigned )
      {
        PipSetDevNodeFlags(v21, 256);
        PnpSetRegistryDword(*(HANDLE *)&cbMax[1], L"NoResourceAtInitTime");
        v30 = PnpDetermineResourceListSize(ResourceList);
        IopWriteAllocatedResourcesToRegistry(v21, ResourceList, v30);
      }
      else if ( ResourceList && ResourceList->Count && ResourceList->List[0].PartialResourceList.Count )
      {
        v54 = PnpDetermineResourceListSize(ResourceList);
        v55 = ExAllocatePool2(POOL_FLAG_PAGED, v54, 'GpnP');
        v56 = v55;
        if ( !v55 )
        {
LABEL_77:
          v42 = -1073741670;
          appended = STATUS_INSUFFICIENT_RESOURCES;
LABEL_79:
          v43 = 3;
          goto LABEL_82;
        }
        memmove(v55, ResourceList, v54);
        pszFormat = *(NTSTRSAFE_PCWSTR *)(v21 + 32);
        v57 = *((_QWORD *)pszFormat + 1);
        v66 = 0;
        appended = IoReportResourceUsageInternal(0LL, v58, v57, 0LL, v59, (__int64)pszFormat, v56, v62, v63, &v66);
        ExFreePoolWithTag(v56, 'GpnP');
        if ( appended >= 0 && !v66 )
        {
LABEL_32:
          *(_DWORD *)(v21 + 660) = *(_DWORD *)(*(_QWORD *)(v21 + 16) + 660LL);
          IopDoDeferredSetInterfaceState(v21);
          PipSetDevNodeState(v21, 777);
          if ( v67 )
          {
            PipSetDevNodeFlags(v21, 0x80000000);
          }
          *v86 = *(PDEVICE_OBJECT *)(v21 + 32);
          goto LABEL_35;
        }
        if ( !(unsigned int)PipIsDevNodeDNStarted(v21) )
        {
          PipSetDevNodeProblem(v21, 12, appended);
        }
        appended = STATUS_CONFLICTING_ADDRESSES;
      }
      else
      {
        PipSetDevNodeFlags(v21, 256);
      }
      if ( appended < 0 )
      {
        goto LABEL_59;
      }
      goto LABEL_32;
    }
LABEL_80:
    v42 = v45;
    goto LABEL_81;
  }
  return result;
}
