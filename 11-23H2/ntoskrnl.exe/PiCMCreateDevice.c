/*
 * XREFs of PiCMCreateDevice
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmCreateDevice
 *     _CmGetDeviceRegProp
 *     _CmIsRootDevice
 *     _CmOpenDeviceRegKey
 *     _CmValidateDeviceName
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopIsRootEnumeratedDeviceObjectActive
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureCreateDeviceInputData
 *     PiCMGenerateDeviceInstance
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PiInitializeDevice
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlEnsureObjectCached
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchLengthW
 *     ZwClose
 *     ZwDeleteValueKey
 */

__int64 __fastcall PiCMCreateDevice(
        unsigned __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  wchar_t *v6; // rdi
  char v7; // r14
  int v8; // esi
  int DeviceInputData; // ebx
  signed int inited; // ebx
  char v11; // r13
  int v12; // r14d
  wchar_t *Pool2; // rax
  __int64 v14; // rcx
  int v15; // r9d
  int v16; // eax
  struct _KTHREAD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21; // rcx
  bool IsRootEnumeratedDeviceObjectActive; // al
  int DeviceRegProp; // eax
  __int64 v24; // rdx
  int v25; // ecx
  int DeviceInstanceCsConfigFlags; // eax
  char v27; // dl
  int v28; // eax
  _WORD *v29; // r14
  struct _KTHREAD *v30; // rax
  char PreviousMode; // di
  struct _KTHREAD *CurrentThread; // rax
  _BYTE v34[3]; // [rsp+59h] [rbp-78h] BYREF
  __int64 v35; // [rsp+5Ch] [rbp-75h] BYREF
  int v36; // [rsp+64h] [rbp-6Dh] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-69h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp-61h] BYREF
  int v39; // [rsp+78h] [rbp-59h] BYREF
  int v40; // [rsp+7Ch] [rbp-55h] BYREF
  int v41; // [rsp+80h] [rbp-51h] BYREF
  HANDLE Handle[2]; // [rsp+88h] [rbp-49h] BYREF
  NTSTRSAFE_PCWSTR pszSrc[2]; // [rsp+98h] [rbp-39h] BYREF
  PCWSTR SourceString[2]; // [rsp+A8h] [rbp-29h]
  __int64 v45; // [rsp+B8h] [rbp-19h]
  PVOID P; // [rsp+C0h] [rbp-11h]
  PVOID Object; // [rsp+C8h] [rbp-9h]
  PVOID v48; // [rsp+D0h] [rbp-1h] BYREF
  UNICODE_STRING v49; // [rsp+D8h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp+17h] BYREF

  v45 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v49 = 0LL;
  *a6 = 0;
  v8 = 0;
  Handle[0] = 0LL;
  *(_OWORD *)pszSrc = 0LL;
  v41 = 0;
  *(_OWORD *)SourceString = 0LL;
  v39 = 0;
  DestinationString = 0LL;
  v36 = 0;
  v40 = 0;
  Object = 0LL;
  KeyHandle = 0LL;
  v48 = 0LL;
  pcchLength = 0LL;
  P = 0LL;
  DeviceInputData = PiCMCaptureCreateDeviceInputData(a1, a2, a5, (__int64)pszSrc);
  if ( DeviceInputData < 0 )
  {
    goto LABEL_81;
  }
  if ( !PiAuDoesClientHaveAccess(2u) )
  {
    inited = -1073741790;
    goto LABEL_70;
  }
  if ( !pszSrc[1]
    || LODWORD(SourceString[0]) < 2
    || !SourceString[1]
    || (unsigned int)v45 < 2
    || !a3
    || a4 < 0x14
    || (v11 = BYTE4(pszSrc[0]), (HIDWORD(pszSrc[0]) & 0xFFFFFFF0) != 0) )
  {
    inited = -1073741811;
    goto LABEL_70;
  }
  v12 = BYTE4(pszSrc[0]) & 2;
  if ( !CmIsRootDevice(SourceString[1]) )
  {
    inited = -1073741811;
LABEL_14:
    v7 = 0;
    goto LABEL_70;
  }
  inited = PiPnpRtlBeginOperation((__int64 **)&v48);
  if ( inited < 0 )
  {
    goto LABEL_14;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '4pnP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    inited = -1073741670;
    goto LABEL_14;
  }
  if ( (v11 & 4) != 0 )
  {
    inited = PiCMGenerateDeviceInstance(pszSrc[1], v12 != 0, Pool2, v15);
    if ( v12 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    inited = CmValidateDeviceName(v14, pszSrc[1]);
  }
  if ( inited < 0 )
  {
    v7 = 0;
    goto LABEL_70;
  }
  if ( (v11 & 4) == 0 )
  {
    inited = RtlStringCchCopyExW(v6, 0xC8uLL, pszSrc[1], 0LL, 0LL, 0x800u);
    if ( inited < 0 )
    {
      goto LABEL_14;
    }
  }
  inited = CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, v6, 16, 0, 131103, 0, (__int64)&KeyHandle, 0LL);
  if ( (int)(inited + 0x80000000) >= 0 && inited != -1073741810 )
  {
    goto LABEL_14;
  }
  if ( !v12 )
  {
    if ( KeyHandle )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, v6) >= 0 )
      {
        PpDevNodeLockTree(0);
        v18 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
        Object = v18;
        v19 = (__int64)v18;
        if ( v18 )
        {
          v20 = *(_QWORD *)(v18[39] + 40LL);
        }
        else
        {
          v20 = 0LL;
        }
        PpDevNodeUnlockTree(0);
        if ( v20 )
        {
          IsRootEnumeratedDeviceObjectActive = IopIsRootEnumeratedDeviceObjectActive(v19);
          v7 = 0;
          if ( IsRootEnumeratedDeviceObjectActive )
          {
            goto LABEL_49;
          }
          goto LABEL_52;
        }
        PiPnpRtlEnsureObjectCached(v21, v6);
      }
      v7 = 0;
      goto LABEL_52;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    v34[0] = 0;
    v7 = 1;
    inited = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, v6, 131103, &KeyHandle, v34, 0);
    if ( inited < 0 )
    {
      goto LABEL_39;
    }
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v7 = 0;
    v8 = pcchLength;
    if ( !v34[0] )
    {
LABEL_49:
      inited = -1073741771;
      goto LABEL_70;
    }
    v11 = BYTE4(pszSrc[0]);
LABEL_52:
    inited = RtlInitUnicodeStringEx(&v49, v6);
    if ( inited < 0 )
    {
      goto LABEL_70;
    }
    LODWORD(v35) = 4;
    DeviceRegProp = CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v6, KeyHandle, 11, (char *)&v35 + 4, &v36, &v35, 0);
    v25 = v36;
    if ( DeviceRegProp < 0 )
    {
      v25 = 0;
    }
    v36 = v25;
    DeviceInstanceCsConfigFlags = PnpGetDeviceInstanceCsConfigFlags(&v49.Length, v24, &v40);
    v27 = v40;
    if ( DeviceInstanceCsConfigFlags < 0 )
    {
      v27 = 0;
    }
    if ( (v36 & 0x12) != 0 || (v27 & 2) != 0 )
    {
      inited = -1073741808;
      goto LABEL_70;
    }
    inited = PiInitializeDevice(&v49);
    if ( inited < 0 )
    {
LABEL_70:
      v16 = PiCMReturnBufferResultData(inited, 2 * v8, 0, 0LL, 0, SHIDWORD(v45), a3, a4, a6);
      goto LABEL_71;
    }
    LODWORD(v35) = 4;
    if ( (int)RegRtlQueryValue(KeyHandle, L"Phantom", (_DWORD *)&v35 + 1, &v41, (unsigned int *)&v35) < 0
      || HIDWORD(v35) != 4
      || (v28 = v41, (_DWORD)v35 != 4) )
    {
      v28 = 0;
    }
    if ( v28 )
    {
      *(_OWORD *)Handle = 0LL;
      if ( RtlInitUnicodeStringEx((PUNICODE_STRING)Handle, L"Phantom") >= 0 )
      {
        ZwDeleteValueKey(KeyHandle, (PUNICODE_STRING)Handle);
      }
    }
    if ( (v11 & 8) != 0 )
    {
      LODWORD(v35) = 512;
      P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '4pnP');
      v29 = P;
      if ( !P )
      {
        inited = -1073741670;
        goto LABEL_69;
      }
      if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v6, KeyHandle, 5, (char *)&v35 + 4, P, &v35, 0) < 0
        || HIDWORD(v35) != 1
        || (unsigned int)v35 > 0x200
        || !*v29 )
      {
        goto LABEL_21;
      }
      inited = RtlInitUnicodeStringEx(&v49, v6);
      if ( inited < 0 || (inited = PpDeviceRegistration(&v49.Length, 1, 0LL, 0), inited < 0) )
      {
LABEL_69:
        v7 = 0;
        goto LABEL_70;
      }
LABEL_20:
      if ( inited >= 0 )
      {
LABEL_21:
        v7 = 0;
        goto LABEL_22;
      }
      goto LABEL_69;
    }
    goto LABEL_22;
  }
  if ( KeyHandle )
  {
    inited = -1073741771;
    goto LABEL_14;
  }
  v17 = KeGetCurrentThread();
  --v17->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v34[0] = 0;
  v7 = 1;
  inited = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, v6, 131078, Handle, v34, 0);
  if ( inited < 0 )
  {
LABEL_39:
    v8 = pcchLength;
    goto LABEL_70;
  }
  if ( !v34[0] )
  {
    inited = -1073741771;
    ZwClose(Handle[0]);
    goto LABEL_39;
  }
  v39 = 1;
  inited = RegRtlSetValue(Handle[0], L"Phantom", 4u, &v39, 4u);
  ZwClose(Handle[0]);
  if ( inited < 0 )
  {
    goto LABEL_39;
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v7 = 0;
LABEL_22:
  inited = RtlStringCchLengthW(v6, 0xC8uLL, &pcchLength);
  if ( inited < 0 )
  {
    v8 = 0;
    goto LABEL_70;
  }
  v8 = pcchLength + 1;
  if ( (unsigned __int64)a4 - 20 < 2 * (pcchLength + 1) )
  {
    inited = -1073741789;
  }
  if ( inited < 0 )
  {
    goto LABEL_70;
  }
  v16 = PiCMReturnBufferResultData(inited, 2 * v8, 0, v6, 2 * v8, SHIDWORD(v45), a3, a4, a6);
LABEL_71:
  DeviceInputData = v16;
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, '4pnP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, '4pnP');
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v7 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
LABEL_81:
  v30 = KeGetCurrentThread();
  PreviousMode = v30->PreviousMode;
  if ( pszSrc[1] )
  {
    PiControlFreeUserModeCallersBuffer(v30->PreviousMode, (void *)pszSrc[1]);
  }
  if ( SourceString[1] )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, (void *)SourceString[1]);
  }
  if ( v48 )
  {
    PiPnpRtlEndOperation((PVOID **)v48);
  }
  return (unsigned int)DeviceInputData;
}
