/*
 * XREFs of PiSwPdoPnPDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _PnpStringFromGuid
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     ObfReferenceObject
 *     PiSwCompleteCreate
 *     PiSwDestroyDeviceObject
 *     PiSwDeviceInterfacesUpdateState
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwProcessRemove
 *     PnpAllocateMultiSZ
 *     PnpAllocatePWSTR
 */

__int64 __fastcall PiSwPdoPnPDispatch(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _DWORD *DeviceExtension; // rdi
  NTSTATUS Status; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int MinorFunction; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  const wchar_t *v20; // rcx
  size_t v21; // rdx
  NTSTATUS MultiSZ; // eax
  struct _KTHREAD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // r10
  ULONG v27; // ecx
  ULONG v28; // ecx
  ULONG v29; // ecx
  ULONG v30; // ecx
  wchar_t *v31; // rax
  struct _KTHREAD *v32; // rax
  __int64 v33; // rdx
  ULONG Length; // ecx
  struct _KTHREAD *v35; // rax
  PIO_SECURITY_CONTEXT SecurityContext; // r8
  __m128i si128; // xmm0
  int v38; // ecx
  int v39; // edx
  int v40; // ecx
  int v41; // edx
  GUID *v42; // rax
  void *v43; // rcx
  struct _KTHREAD *v44; // rax
  struct _KTHREAD *v45; // rax
  ULONG_PTR Information; // rax
  ULONG_PTR v47; // rdx
  unsigned __int64 v48; // rax
  _QWORD *Pool2; // rax
  ULONG_PTR v50; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v52; // ebx
  int v53; // ebx
  struct _KTHREAD *v54; // rax
  int v55; // edx
  char v56; // cl
  __int64 v57; // rax

  DeviceExtension = DeviceObject->DeviceExtension;
  Status = Irp->IoStatus.Status;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (DeviceExtension[2] & 0x10) != 0 )
  {
    Status = STATUS_NO_SUCH_DEVICE;
    goto LABEL_27;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction <= 9 )
  {
    if ( MinorFunction != 9 )
    {
      if ( CurrentStackLocation->MinorFunction )
      {
        v14 = MinorFunction - 1;
        if ( !v14 )
        {
          goto LABEL_11;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
          v52 = DeviceExtension[2] | 2;
          DeviceExtension[2] = v52;
          v53 = v52 & 0x48;
          PiSwProcessRemove((__int64)DeviceObject, v53 == 8);
          if ( v53 != 8 )
          {
            PiSwDestroyDeviceObject(DeviceObject);
          }
          goto LABEL_66;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          goto LABEL_11;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          goto LABEL_11;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          goto LABEL_11;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          goto LABEL_11;
        }
        if ( v19 != 1 || CurrentStackLocation->Parameters.Read.Length != 4 )
        {
          goto LABEL_27;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'WpnP');
        v50 = (ULONG_PTR)Pool2;
        if ( Pool2 )
        {
          *(_DWORD *)Pool2 = 1;
          Pool2[1] = DeviceObject;
          ObfReferenceObject(DeviceObject);
          Irp->IoStatus.Information = v50;
          goto LABEL_11;
        }
LABEL_74:
        Status = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_27;
      }
      v44 = KeGetCurrentThread();
      --v44->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
      if ( (DeviceExtension[2] & 1) == 0 )
      {
        Status = PiSwDeviceInterfacesUpdateState(*(_QWORD *)DeviceExtension, 1);
        if ( Status < 0 )
        {
          PiSwDeviceInterfacesUpdateState(*(_QWORD *)DeviceExtension, 0);
        }
        else
        {
          DeviceExtension[2] |= 1u;
        }
        goto LABEL_26;
      }
      goto LABEL_45;
    }
    v35 = KeGetCurrentThread();
    --v35->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    if ( *(_QWORD *)DeviceExtension )
    {
      SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      SecurityContext->DesiredAccess = 0;
      SecurityContext->FullCreateOptions = 1;
      *(__m128i *)&SecurityContext[1].SecurityQos = si128;
      SecurityContext[1].DesiredAccess = _mm_cvtsi128_si32(si128);
      SecurityContext[1].FullCreateOptions = 0;
      LODWORD(SecurityContext[2].SecurityQos) = 0;
      v38 = HIDWORD(SecurityContext->SecurityQos) | 0x240;
      HIDWORD(SecurityContext->SecurityQos) = v38;
      v39 = v38 ^ ((unsigned __int8)v38 ^ (unsigned __int8)(16 * *(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL))) & 0x10;
      HIDWORD(SecurityContext->SecurityQos) = v39;
      v40 = v39 ^ ((unsigned __int8)v39 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(*(_QWORD *)DeviceExtension
                                                                                       + 64LL) << 6)) & 0x80;
      HIDWORD(SecurityContext->SecurityQos) = v40;
      v41 = v40 ^ (v40 ^ (*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) << 15)) & 0x20000;
      HIDWORD(SecurityContext->SecurityQos) = v41;
      HIDWORD(SecurityContext->SecurityQos) = v41 ^ ((unsigned __int16)v41 ^ (unsigned __int16)~(32
                                                                                               * *(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL))) & 0x100;
LABEL_45:
      Status = 0;
      goto LABEL_26;
    }
LABEL_76:
    Status = STATUS_NO_SUCH_DEVICE;
    goto LABEL_26;
  }
  v8 = MinorFunction - 12;
  if ( !v8 )
  {
    v32 = KeGetCurrentThread();
    --v32->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    v33 = *(_QWORD *)DeviceExtension;
    if ( !*(_QWORD *)DeviceExtension )
    {
      goto LABEL_76;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length )
    {
      if ( Length != 1 )
      {
        goto LABEL_26;
      }
      v20 = *(const wchar_t **)(v33 + 56);
    }
    else
    {
      v20 = *(const wchar_t **)(v33 + 48);
    }
    if ( !v20 )
    {
      goto LABEL_26;
    }
    v21 = 0x7FFFFFFFLL;
    goto LABEL_24;
  }
  v9 = v8 - 7;
  if ( !v9 )
  {
    v24 = KeGetCurrentThread();
    --v24->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    v26 = *(_QWORD **)DeviceExtension;
    if ( !*(_QWORD *)DeviceExtension )
    {
      goto LABEL_76;
    }
    v27 = CurrentStackLocation->Parameters.Read.Length;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( !v28 )
      {
        v43 = (void *)v26[3];
        if ( !v43 )
        {
          goto LABEL_26;
        }
        MultiSZ = PnpAllocateMultiSZ(v43, 0x7FFFFFFFLL, v25, &Irp->IoStatus.Information);
        goto LABEL_25;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        MultiSZ = PiSwDeviceMakeCompatibleIds(*(_QWORD *)DeviceExtension, &Irp->IoStatus.Information);
        goto LABEL_25;
      }
      v30 = v29 - 1;
      if ( v30 )
      {
        if ( v30 != 2 || !v26[5] )
        {
          goto LABEL_26;
        }
        v31 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'WpnP');
        Irp->IoStatus.Information = (ULONG_PTR)v31;
        if ( !v31 )
        {
          Status = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_26;
        }
        MultiSZ = PnpStringFromGuid(*(int **)(*(_QWORD *)DeviceExtension + 40LL), v31);
        goto LABEL_25;
      }
      v20 = (const wchar_t *)v26[2];
      v21 = 200LL;
    }
    else
    {
      v20 = (const wchar_t *)v26[1];
      v21 = 200LL;
    }
LABEL_24:
    MultiSZ = PnpAllocatePWSTR(v20, v21, 0x57706E50u, (PVOID *)&Irp->IoStatus.Information);
LABEL_25:
    Status = MultiSZ;
LABEL_26:
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
    goto LABEL_27;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v45 = KeGetCurrentThread();
    --v45->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    if ( *(_QWORD *)DeviceExtension )
    {
      Information = Irp->IoStatus.Information;
      v47 = Information | 2;
      v48 = Information & 0xFFFFFFFFFFFFFFFDuLL;
      if ( (*(_DWORD *)(*(_QWORD *)DeviceExtension + 64LL) & 4) == 0 )
      {
        v47 = v48;
      }
      Irp->IoStatus.Information = v47;
      goto LABEL_45;
    }
    goto LABEL_76;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v42 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'WpnP');
    if ( v42 )
    {
      *(_DWORD *)&v42[1].Data2 = 0;
      v42[1].Data1 = 15;
      *v42 = GUID_BUS_TYPE_SW_DEVICE;
      Irp->IoStatus.Information = (ULONG_PTR)v42;
      goto LABEL_11;
    }
    goto LABEL_74;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    Status = CurrentStackLocation->Parameters.SetLock.Lock != 0 ? 0xC00000BB : 0;
    goto LABEL_27;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v54 = KeGetCurrentThread();
    --v54->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    v55 = DeviceExtension[2] | 4;
    DeviceExtension[2] = v55;
    v56 = v55;
    if ( (v55 & 8) != 0 )
    {
      v57 = *(_QWORD *)DeviceExtension;
      if ( *(_QWORD *)DeviceExtension )
      {
        if ( *(PDEVICE_OBJECT *)(v57 + 120) == DeviceObject && (*(_DWORD *)(v57 + 4) & 2) != 0 )
        {
          v56 = v55 | 0x40;
          DeviceExtension[2] = v55 | 0x40;
        }
      }
    }
    PiSwProcessRemove((__int64)DeviceObject, (v56 & 0x48) == 8);
LABEL_66:
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
    goto LABEL_11;
  }
  if ( v13 == 2 )
  {
    PiSwCompleteCreate(DeviceObject);
LABEL_11:
    Status = 0;
  }
LABEL_27:
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)Status;
}
