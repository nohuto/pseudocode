/*
 * XREFs of ACPIIrpDispatchDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalErrorEx
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlAcquireGlobalLock
 *     AcpiIoctlCleanupArgumentObjects
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlEvalPostProcessingV1
 *     ACPIIoctlEvalPostProcessingV2
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     ACPIIoctlEvaluateUsb4Osc
 *     ACPIIoctlGetDeviceInformation
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlQueryDeviceBiosName
 *     ACPIIoctlQueryDeviceBiosNameEx
 *     ACPIIoctlRegisterDeviceFirmwareLock
 *     ACPIIoctlRegisterOpRegionHandler
 *     ACPIIoctlReleaseGlobalLock
 *     ACPIIoctlTranslateBiosResources
 *     ACPIIoctlUnregisterDeviceFirmwareLockHandler
 *     ACPIIoctlUnRegisterOpRegionHandler
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     FreeDataBuffs
 */

NTSTATUS __fastcall ACPIIrpDispatchDeviceControl(__int64 BugCheckParameter3, PIRP Irp, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  KPROCESSOR_MODE RequestorMode; // dl
  ULONG_PTR *v7; // r14
  unsigned int v8; // edi
  void *v9; // r12
  unsigned int v10; // r13d
  PVOID v11; // r15
  int v12; // eax
  int v13; // r14d
  void *v14; // r8
  int v15; // esi
  NTSTATUS result; // eax
  char v17; // r8
  int v18; // eax
  KIRQL v19; // al
  ULONG_PTR v20; // rdi
  unsigned int v21; // edi
  unsigned int v22; // edi
  unsigned int LowPart; // edi
  int Status; // esi
  unsigned __int64 v25; // rdi
  __int64 DeviceExtension; // rax
  unsigned __int64 v27; // rdi
  __int64 v28; // rcx
  HANDLE hHeap[2]; // [rsp+40h] [rbp-20h] BYREF
  LUID PrivilegeValue; // [rsp+98h] [rbp+38h] BYREF
  PVOID P; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+48h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  RequestorMode = Irp->RequestorMode;
  PrivilegeValue = (LUID)7LL;
  v7 = (ULONG_PTR *)BugCheckParameter3;
  if ( !RequestorMode )
  {
    goto LABEL_2;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (Irp->Flags & 0x400000) != 0 )
  {
    if ( LowPart == 3325952 )
    {
      goto LABEL_2;
    }
    if ( LowPart == 3325956 )
    {
      goto LABEL_2;
    }
    v25 = LowPart - 3325976;
    if ( (unsigned int)v25 <= 0x30 )
    {
      BugCheckParameter3 = 0x1111100011111LL;
      if ( _bittest64(&BugCheckParameter3, v25) )
      {
        goto LABEL_2;
      }
    }
    DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)v7);
    if ( *(_QWORD *)(DeviceExtension + 776) )
    {
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), Irp);
    }
    goto LABEL_59;
  }
  if ( !RootDeviceExtension
    || BugCheckParameter3 != *(_QWORD *)(RootDeviceExtension + 768)
    || LowPart != 3325952
    || !SeSinglePrivilegeCheck(PrivilegeValue, RequestorMode) )
  {
    if ( LowPart == 3325956
      || LowPart == 3325952
      || (v27 = LowPart - 3325968, (unsigned int)v27 <= 0x38) && (v28 = 0x111110001111111LL, _bittest64(&v28, v27)) )
    {
      Status = -1073741637;
      Irp->IoStatus.Status = -1073741637;
LABEL_40:
      IofCompleteRequest(Irp, 0);
      return Status;
    }
    v19 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v20 = v7[8];
    if ( v20 && *(_DWORD *)(v20 + 16) != 1599293264 )
    {
      ACPIInternalErrorEx(0x901A5uLL, (ULONG_PTR)v7, v7[8]);
    }
LABEL_27:
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v19);
    if ( *(_QWORD *)(v20 + 776) )
    {
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(v20 + 776), Irp);
    }
LABEL_59:
    Status = Irp->IoStatus.Status;
    goto LABEL_40;
  }
LABEL_2:
  v8 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v8 == 3326024 )
  {
LABEL_3:
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
    hHeap[0] = 0LL;
    v32 = 0LL;
    P = 0LL;
    PrivilegeValue.LowPart = 0;
    switch ( v8 )
    {
      case 0x32C01Cu:
        v12 = ACPIIoctlEvalPreProcessingV1Ex(
                (ULONG_PTR)v7,
                (__int64)Irp,
                (__int64)CurrentStackLocation,
                a4,
                (volatile signed __int32 **)hHeap,
                &P,
                &v32,
                (unsigned int *)&PrivilegeValue);
        break;
      case 0x32C000u:
        v12 = ACPIIoctlEvalPreProcessingV1(
                (ULONG_PTR)v7,
                (__int64)Irp,
                (__int64)CurrentStackLocation,
                a4,
                (volatile signed __int32 **)hHeap,
                &P,
                &v32,
                (unsigned int *)&PrivilegeValue);
        break;
      case 0x32C040u:
        v12 = ACPIIoctlEvalPreProcessingV2(
                (ULONG_PTR)v7,
                (__int64)Irp,
                (__int64)CurrentStackLocation,
                a4,
                (volatile signed __int32 **)hHeap,
                &P,
                &v32,
                (unsigned int *)&PrivilegeValue);
        break;
      case 0x32C048u:
        v12 = ACPIIoctlEvalPreProcessingV2Ex(
                (ULONG_PTR)v7,
                (__int64)Irp,
                (__int64)CurrentStackLocation,
                a4,
                (volatile signed __int32 **)hHeap,
                &P,
                &v32,
                (unsigned int *)&PrivilegeValue);
        break;
      default:
        goto LABEL_11;
    }
    v11 = P;
    v13 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_21;
    }
    v9 = (void *)v32;
    v10 = PrivilegeValue.LowPart;
LABEL_11:
    v13 = AMLIAsyncEvalObject(
            (__int64 *)hHeap[0],
            (__int64)v11,
            v10,
            (__int64)v9,
            &ACPIIoctlAsyncEvalControlMethodCompletion,
            (__int64)Irp);
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap[0]);
    if ( v9 )
    {
      AcpiIoctlCleanupArgumentObjects((__int64)v9, v10);
      ExFreePoolWithTag(v9, 'ApcA');
    }
    v15 = 259;
    if ( v13 == 259 )
    {
      return v15;
    }
    if ( v13 >= 0 )
    {
      if ( v8 == 3325952 )
      {
        v17 = 0;
      }
      else
      {
        v21 = v8 - 3325980;
        if ( v21 )
        {
          v22 = v21 - 36;
          if ( v22 )
          {
            if ( v22 != 8 )
            {
              goto LABEL_20;
            }
            v18 = ACPIIoctlEvalPostProcessingV2(Irp, (__int64)v11, 1);
          }
          else
          {
            v18 = ACPIIoctlEvalPostProcessingV2(Irp, (__int64)v11, 0);
          }
LABEL_19:
          v13 = v18;
LABEL_20:
          dword_140089668 = 0;
          pszDest = 0;
          FreeDataBuffs((__int64)v11, 1LL, v14);
          goto LABEL_21;
        }
        v17 = 1;
      }
      v18 = ACPIIoctlEvalPostProcessingV1(Irp, (__int64)v11, v17);
      goto LABEL_19;
    }
LABEL_21:
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'RpcA');
    }
    Irp->IoStatus.Status = v13;
    IofCompleteRequest(Irp, 0);
    return v13;
  }
  switch ( v8 )
  {
    case 0x32C000u:
    case 0x32C01Cu:
    case 0x32C040u:
      goto LABEL_3;
    case 0x32C004u:
    case 0x32C018u:
    case 0x32C03Cu:
    case 0x32C044u:
      result = ACPIIoctlEvalControlMethod((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
      break;
    case 0x32C008u:
      result = ACPIIoctlRegisterOpRegionHandler((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
      break;
    case 0x32C00Cu:
      return ACPIIoctlUnRegisterOpRegionHandler((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C010u:
      result = ACPIIoctlAcquireGlobalLock(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
      break;
    case 0x32C014u:
      result = ACPIIoctlReleaseGlobalLock(BugCheckParameter3, Irp, (__int64)CurrentStackLocation, a4);
      break;
    case 0x32C020u:
      return ACPIIoctlEnumChildren((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C024u:
      return ACPIIoctlQueryDeviceBiosName((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C028u:
      return ACPIIoctlGetDeviceInformation((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C02Cu:
      return ACPIIoctlTranslateBiosResources((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C030u:
      return ACPIIoctlRegisterDeviceFirmwareLock(v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C034u:
      return ACPIIoctlUnregisterDeviceFirmwareLockHandler(BugCheckParameter3, Irp, (__int64)CurrentStackLocation);
    case 0x32C038u:
      return ACPIIoctlGetDeviceSpecificData((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C04Cu:
      return ACPIIoctlEvaluateUsb4Osc((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    case 0x32C050u:
      return ACPIIoctlQueryDeviceBiosNameEx((ULONG_PTR)v7, Irp, (__int64)CurrentStackLocation);
    default:
      v19 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
      v20 = v7[8];
      if ( v20 && *(_DWORD *)(v20 + 16) != 1599293264 )
      {
        ACPIInternalErrorEx(0x901A5uLL, (ULONG_PTR)v7, v7[8]);
      }
      goto LABEL_27;
  }
  return result;
}
