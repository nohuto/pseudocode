/*
 * XREFs of DpiFdoDispatchIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?FindVirtualGpuByLuid@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiFdoGetVirtualGpuType
 *     DpiFlexIovMitigationUpdate
 *     DpiGetVirtualizationFlags
 *     DpiIndirectDdiIoControl
 *     DpiSriovAttach
 *     DpiSriovDetach
 *     DpiSriovEventComplete
 *     DpiSriovNotification
 *     DxgkDdiCreateVirtualGpu
 *     DxgkDdiDestroyVirtualGpu
 *     DxgkDdiGetGpuPartitionInfo
 *     DxgkDdiGetVirtualGpuInfo
 *     DxgkDdiGetVirtualGpuProfile
 *     DxgkDdiQueryMitigatedRangeCount
 *     DxgkDdiQueryMitigatedRanges
 *     DxgkDdiQueryPhysicalFunctionLuid
 *     DxgkDdiSetGpuPartitionCount
 *     DxgkLogInternalTriageEvent
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 *     memset
 */

NTSTATUS __fastcall DpiFdoDispatchIoctl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  ULONG_PTR v3; // rsi
  __int64 DeviceExtension; // r12
  unsigned int Length; // edx
  NTSTATUS v8; // ebx
  unsigned int Options; // ecx
  __int64 LowPart; // r15
  _IRP *MasterIrp; // rdi
  int v12; // r15d
  int v13; // r15d
  int v14; // r15d
  int v15; // r15d
  int v16; // r15d
  int v17; // r15d
  int v18; // r15d
  __int64 v20; // rdx
  int v21; // ebx
  ADAPTER_RENDER **v22; // rcx
  int v23; // ebx
  ADAPTER_RENDER **v24; // rcx
  unsigned int v25; // r13d
  int GpuPartitionInfo; // eax
  unsigned int v27; // eax
  int v28; // edx
  ULONG Flags; // eax
  int MitigatedRanges; // eax
  int v31; // eax
  _QWORD *v32; // rcx
  CInterfaceCallContext *v33; // rcx
  int MitigatedRangeCount; // eax
  int v35; // eax
  _QWORD *v36; // rcx
  __int64 v37; // xmm1_8
  int v38; // eax
  int v39; // eax
  NTSTATUS v40; // eax
  int v41; // eax
  int VirtualGpuType; // eax
  NTSTATUS VirtualizationFlags; // eax
  int v44; // eax
  __int64 v45; // rcx
  struct DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  NTSTATUS v47; // edx
  int v48; // ebx
  CSHORT v49; // cx
  void *v50; // rax
  _LIST_ENTRY *v51; // rcx
  DRIVER_CANCEL *v52; // rax
  _LIST_ENTRY *v53; // rcx
  void *v54; // rax
  void *v55; // rcx
  _LIST_ENTRY *v56; // rax
  ULONG_PTR v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // r15d
  unsigned __int8 v61; // zf
  bool v62; // cl
  char v63; // r9
  __int64 **v64; // rcx
  __int64 *v65; // rcx
  _QWORD *v66; // rcx
  char v67; // [rsp+20h] [rbp-E0h]
  __int64 MdlAddress; // [rsp+30h] [rbp-D0h]
  int v69; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v70; // [rsp+54h] [rbp-ACh]
  unsigned int v71[4]; // [rsp+58h] [rbp-A8h] BYREF
  _IRP *v72; // [rsp+68h] [rbp-98h]
  __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v74[5]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int Type; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v76[41]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v77[306]; // [rsp+150h] [rbp+50h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0LL;
  DeviceExtension = (__int64)a1->DeviceExtension;
  v73 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v8 = STATUS_NOT_SUPPORTED;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v69 = Length;
  v70 = Options;
  if ( *(_BYTE *)(DeviceExtension + 1159) && (!*(_BYTE *)(DeviceExtension + 1160) || (_DWORD)LowPart != 2345988) )
  {
    v20 = -1073741637LL;
LABEL_131:
    WdLogSingleEntry1(2LL, v20);
    goto LABEL_132;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( (unsigned int)LowPart > 0x22644C )
  {
    v12 = LowPart - 2253908;
    if ( v12 )
    {
      v13 = v12 - 4;
      if ( v13 )
      {
        v14 = v13 - 4;
        if ( !v14 )
        {
LABEL_101:
          v40 = DpiSetPartitionVmbus(a1, a2, (struct _LUID *)a2->AssociatedIrp.MasterIrp, Options);
          goto LABEL_102;
        }
        v15 = v14 - 4;
        if ( v15 )
        {
          v16 = v15 - 996;
          if ( v16 )
          {
            v17 = v16 - 4;
            if ( v17 )
            {
              v18 = v17 - 20;
              if ( v18 )
              {
                if ( v18 != 91048 )
                {
LABEL_11:
                  ++a2->CurrentLocation;
                  a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
                  return IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
                }
                v69 = 0;
                v40 = DpiIndirectDdiIoControl(
                        DeviceExtension,
                        Options,
                        (__int64)MasterIrp,
                        Length,
                        (__int64)MasterIrp,
                        (__int64)&v69);
              }
              else
              {
                v40 = DpiFlexIovMitigationUpdate(a1, a2, (__int64)MasterIrp, Options, (__int64)MasterIrp, Length);
              }
              goto LABEL_102;
            }
            goto LABEL_101;
          }
          if ( !a2->RequestorMode || DxgkpCheckProcessForVirtualMachineManagementAccess() )
          {
            VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
            VirtualizationFlags = DpiGetVirtualizationFlags(
                                    a1,
                                    VirtualGpuType,
                                    (__int64 *)&MasterIrp->Type,
                                    v70,
                                    MasterIrp,
                                    v69,
                                    &v73);
            v3 = v73;
            v8 = VirtualizationFlags;
            goto LABEL_128;
          }
          goto LABEL_112;
        }
        if ( Options >= 8 && MasterIrp )
        {
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 0, 1);
          v8 = (int)v72;
          if ( (int)v72 < 0 )
          {
            goto LABEL_126;
          }
          v44 = DpiFdoGetVirtualGpuType((__int64)a2);
          HIDWORD(v74[0]) = v70;
          v45 = *(_QWORD *)(DeviceExtension + 3912);
          v74[1] = (unsigned int)v69;
          v74[2] = MasterIrp;
          v74[3] = MasterIrp;
          VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(
                               *(_QWORD *)(v45 + 2928),
                               v44,
                               (struct _LUID *)MasterIrp);
          if ( VirtualGpuByLuid )
          {
            LODWORD(v74[0]) = *((_DWORD *)VirtualGpuByLuid + 6);
            LODWORD(v72) = (*(__int64 (__fastcall **)(struct DXGK_VIRTUAL_GPU *, _QWORD *))(*(_QWORD *)VirtualGpuByLuid
                                                                                          + 40LL))(
                             VirtualGpuByLuid,
                             v74);
            v8 = (int)v72;
            if ( (int)v72 >= 0 )
            {
              v3 = LODWORD(v74[1]);
            }
            goto LABEL_126;
          }
          WdLogSingleEntry1(2LL, 1779LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Partition is not found",
            1779LL,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_49:
          v8 = STATUS_INVALID_PARAMETER;
          LODWORD(v72) = -1073741811;
          goto LABEL_126;
        }
      }
      else if ( Options >= 2 && MasterIrp && Length >= 0x80 )
      {
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 1, 0);
        v47 = (int)v72;
        if ( (int)v72 >= 0 )
        {
          v48 = DpiFdoGetVirtualGpuType((__int64)a2);
          memset(v76, 0, 0x64uLL);
          Type = (unsigned __int16)MasterIrp->Type;
          LODWORD(v72) = DxgkDdiGetVirtualGpuInfo(
                           *(__int64 **)(DeviceExtension + 3912),
                           v48,
                           &Type,
                           &MasterIrp->Size + 1,
                           (PMDL *)((char *)&MasterIrp->MdlAddress + 4));
          v47 = (int)v72;
          if ( (int)v72 >= 0 )
          {
            v3 = 128LL;
            v49 = Type;
            *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v76[9];
            MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v76[11];
            MasterIrp->UserEvent = *(PKEVENT *)&v76[13];
            MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v76[15];
            v50 = *(void **)&v76[17];
            MasterIrp->Type = v49;
            v51 = *(_LIST_ENTRY **)&v76[1];
            MasterIrp->Overlay.AsynchronousParameters.UserApcContext = v50;
            v52 = *(DRIVER_CANCEL **)&v76[19];
            MasterIrp->ThreadListEntry.Flink = v51;
            v53 = *(_LIST_ENTRY **)&v76[3];
            MasterIrp->CancelRoutine = v52;
            v54 = *(void **)&v76[21];
            MasterIrp->ThreadListEntry.Blink = v53;
            v55 = *(void **)&v76[5];
            MasterIrp->UserBuffer = v54;
            v56 = *(_LIST_ENTRY **)&v76[23];
            MasterIrp->IoStatus.Pointer = v55;
            v57 = *(_QWORD *)&v76[7];
            MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = v56;
            MasterIrp->IoStatus.Information = v57;
          }
        }
        v8 = v47;
        goto LABEL_126;
      }
LABEL_31:
      v8 = STATUS_BUFFER_TOO_SMALL;
      WdLogSingleEntry1(2LL, -1073741789LL);
      goto LABEL_128;
    }
    if ( a2->RequestorMode )
    {
      if ( !DxgkpCheckProcessForVirtualMachineManagementAccess() )
      {
LABEL_112:
        v8 = STATUS_ACCESS_DENIED;
        WdLogSingleEntry1(2LL, -1073741790LL);
        goto LABEL_132;
      }
      Options = v70;
      Length = v69;
    }
    if ( Options < 0x78 || !MasterIrp || Length < 0x88 )
    {
      v8 = STATUS_BUFFER_TOO_SMALL;
      v20 = -1073741789LL;
      goto LABEL_131;
    }
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 0, 0);
    v8 = (int)v72;
    if ( (int)v72 >= 0 )
    {
      v58 = DpiFdoGetVirtualGpuType((__int64)a2);
      v59 = *(_QWORD *)&MasterIrp->Flags;
      v60 = v58;
      if ( v59 || MasterIrp->AssociatedIrp.MasterIrp || MasterIrp->ThreadListEntry.Flink )
      {
        memset(v77, 0, sizeof(v77));
        v61 = BYTE2(MasterIrp->UserBuffer) == 0;
        LODWORD(v77[0]) = (unsigned __int16)MasterIrp->Type;
        v62 = !v61;
        v61 = BYTE1(MasterIrp->UserBuffer) == 0;
        v77[2] = (__int64)MasterIrp->AssociatedIrp.MasterIrp;
        v63 = !v61;
        v61 = LOBYTE(MasterIrp->UserBuffer) == 0;
        v77[3] = (__int64)MasterIrp->ThreadListEntry.Flink;
        v77[4] = (__int64)MasterIrp->ThreadListEntry.Blink;
        v77[5] = (__int64)MasterIrp->IoStatus.Pointer;
        v77[6] = MasterIrp->IoStatus.Information;
        v77[7] = *(_QWORD *)&MasterIrp->RequestorMode;
        v77[8] = (__int64)MasterIrp->UserIosb;
        v77[9] = (__int64)MasterIrp->UserEvent;
        v77[10] = MasterIrp->Overlay.AllocationSize.QuadPart;
        v77[11] = (__int64)MasterIrp->Overlay.AsynchronousParameters.UserApcContext;
        v77[12] = (__int64)MasterIrp->CancelRoutine;
        MdlAddress = (__int64)MasterIrp->MdlAddress;
        v67 = v62;
        v64 = *(__int64 ***)(DeviceExtension + 3912);
        v77[1] = v59;
        LODWORD(v72) = DxgkDdiCreateVirtualGpu(v64, v60, v61, v63, v67, (unsigned int *)v77, MdlAddress);
        v8 = (int)v72;
        if ( (int)v72 >= 0 )
        {
          memset(v76, 0, 0x64uLL);
          v65 = *(__int64 **)(DeviceExtension + 3912);
          Type = v77[0];
          LODWORD(v72) = DxgkDdiGetVirtualGpuInfo(
                           v65,
                           v60,
                           &Type,
                           (PMDL *)((char *)&MasterIrp->MdlAddress + 4),
                           &MasterIrp->Flags + 1);
          v8 = (int)v72;
          if ( (int)v72 < 0 )
          {
            v66 = *(_QWORD **)(DeviceExtension + 3912);
            v69 = v77[0];
            DxgkDdiDestroyVirtualGpu(v66, v60, (unsigned int *)&v69, 1);
          }
          else
          {
            v3 = 136LL;
            LOWORD(MasterIrp->MdlAddress) = v77[0];
            MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v76[1];
            MasterIrp->IoStatus.Pointer = *(PVOID *)&v76[3];
            MasterIrp->IoStatus.Information = *(_QWORD *)&v76[5];
            *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v76[7];
            MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v76[9];
            MasterIrp->UserEvent = *(PKEVENT *)&v76[11];
            MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v76[13];
            MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v76[15];
            MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v76[17];
            MasterIrp->UserBuffer = *(PVOID *)&v76[19];
            MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v76[21];
            MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = *(_LIST_ENTRY **)&v76[23];
          }
        }
      }
      else
      {
        v69 = (unsigned __int16)MasterIrp->Type;
        v8 = DxgkDdiDestroyVirtualGpu(*(_QWORD **)(DeviceExtension + 3912), v58, (unsigned int *)&v69, 1);
        LODWORD(v72) = v8;
      }
    }
    goto LABEL_126;
  }
  switch ( (_DWORD)LowPart )
  {
    case 0x22644C:
      if ( a2->RequestorMode )
      {
        if ( !DxgkpCheckProcessForVirtualMachineManagementAccess() )
        {
          goto LABEL_112;
        }
        Options = v70;
      }
      if ( Options < 2 || !MasterIrp )
      {
        goto LABEL_31;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 1, 0);
      MitigatedRangeCount = (int)v72;
      if ( (int)v72 >= 0 )
      {
        v38 = DpiFdoGetVirtualGpuType((__int64)a2);
        v69 = (unsigned __int16)MasterIrp->Type;
        MitigatedRangeCount = DxgkDdiSetGpuPartitionCount(
                                *(ADAPTER_RENDER ***)(DeviceExtension + 3912),
                                v38,
                                (unsigned int *)&v69);
        LODWORD(v72) = MitigatedRangeCount;
      }
      goto LABEL_71;
    case 0x226044:
      v40 = DpiSriovNotification(a1, a2, (__int64)a2->AssociatedIrp.MasterIrp, Length);
      goto LABEL_102;
    case 0x226048:
      if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
      {
        goto LABEL_112;
      }
      v41 = DpiFdoGetVirtualGpuType((__int64)a2);
      v40 = DpiSriovEventComplete((__int64)a1, v41, (__int64)MasterIrp, v70);
      goto LABEL_102;
    case 0x22604C:
      v40 = DpiSriovAttach(a1, a2);
      goto LABEL_102;
    case 0x226050:
      if ( a2->RequestorMode && !DxgkpCheckProcessForVirtualMachineManagementAccess() )
      {
        goto LABEL_112;
      }
      v39 = DpiFdoGetVirtualGpuType((__int64)a2);
      v40 = DpiSriovDetach(a1, v39);
LABEL_102:
      v8 = v40;
      goto LABEL_128;
  }
  if ( (_DWORD)LowPart != 2252884 )
  {
    if ( (_DWORD)LowPart != 2252888 )
    {
      if ( (_DWORD)LowPart == 2252892 )
      {
        if ( a2->RequestorMode )
        {
          if ( !DxgkpCheckProcessForVirtualMachineManagementAccess() )
          {
            goto LABEL_112;
          }
          Options = v70;
          Length = v69;
        }
        if ( Options >= 4 && MasterIrp && Length >= 0x10 )
        {
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v74, a1, a2, 1, 0);
          MitigatedRanges = v74[2];
          if ( SLODWORD(v74[2]) >= 0 )
          {
            v31 = DpiFdoGetVirtualGpuType((__int64)a2);
            v71[0] = (unsigned __int16)MasterIrp->Type;
            v71[1] = LOBYTE(MasterIrp->Size);
            v71[2] = (unsigned int)v69 >> 4;
            v32 = *(_QWORD **)(DeviceExtension + 3912);
            v71[3] = 0;
            v72 = MasterIrp;
            MitigatedRanges = DxgkDdiQueryMitigatedRanges(v32, v31, v71);
            LODWORD(v74[2]) = MitigatedRanges;
            if ( MitigatedRanges >= 0 )
            {
              v3 = (unsigned int)v69;
            }
          }
          v8 = MitigatedRanges;
          v33 = (CInterfaceCallContext *)v74;
          goto LABEL_127;
        }
        goto LABEL_31;
      }
      if ( (_DWORD)LowPart != 2253892 )
      {
        if ( (_DWORD)LowPart != 2253896 )
        {
          goto LABEL_11;
        }
        if ( Options >= 2 && MasterIrp && Length >= 0xA8 )
        {
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 1, 0);
          v8 = (int)v72;
          if ( (int)v72 >= 0 )
          {
            v21 = DpiFdoGetVirtualGpuType((__int64)a2);
            memset(v76, 0, sizeof(v76));
            v22 = *(ADAPTER_RENDER ***)(DeviceExtension + 3912);
            Type = (unsigned __int16)MasterIrp->Type;
            LODWORD(v72) = DxgkDdiGetVirtualGpuProfile(v22, v21, &Type);
            v8 = (int)v72;
            if ( (int)v72 >= 0 )
            {
              v3 = 168LL;
              *(_DWORD *)&MasterIrp->Type = Type;
              *(_DWORD *)(&MasterIrp->Size + 1) = v76[0];
              MasterIrp->MdlAddress = *(PMDL *)&v76[1];
              *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)&v76[3];
              MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)&v76[5];
              MasterIrp->ThreadListEntry.Flink = *(_LIST_ENTRY **)&v76[7];
              MasterIrp->ThreadListEntry.Blink = *(_LIST_ENTRY **)&v76[9];
              MasterIrp->IoStatus.Pointer = *(PVOID *)&v76[11];
              MasterIrp->IoStatus.Information = *(_QWORD *)&v76[13];
              *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)&v76[15];
              MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)&v76[17];
              MasterIrp->UserEvent = *(PKEVENT *)&v76[19];
              MasterIrp->Overlay.AllocationSize.QuadPart = *(_QWORD *)&v76[21];
              MasterIrp->Overlay.AsynchronousParameters.UserApcContext = *(PVOID *)&v76[23];
              MasterIrp->CancelRoutine = *(PDRIVER_CANCEL *)&v76[25];
              MasterIrp->UserBuffer = *(PVOID *)&v76[27];
              MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(_LIST_ENTRY **)&v76[29];
              MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = *(_LIST_ENTRY **)&v76[31];
              MasterIrp->Tail.Overlay.DriverContext[2] = *(PVOID *)&v76[33];
              MasterIrp->Tail.Overlay.DriverContext[3] = *(PVOID *)&v76[35];
              MasterIrp->Tail.Overlay.Thread = *(PETHREAD *)&v76[37];
              MasterIrp->Tail.Overlay.AuxiliaryBuffer = *(PCHAR *)&v76[39];
            }
          }
          goto LABEL_126;
        }
        goto LABEL_31;
      }
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 1, 0);
      if ( (int)v72 >= 0 )
      {
        HIDWORD(v74[0]) = 0;
        v74[2] = 0LL;
        if ( !MasterIrp || (v23 = v69, (unsigned int)v69 < 0x18) )
        {
          WdLogSingleEntry1(3LL, LowPart);
          v8 = STATUS_BUFFER_TOO_SMALL;
LABEL_44:
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v71);
          goto LABEL_132;
        }
        v69 = DpiFdoGetVirtualGpuType((__int64)a2);
        v74[1] = &MasterIrp->Flags + 1;
        v24 = *(ADAPTER_RENDER ***)(DeviceExtension + 3912);
        v25 = (unsigned int)(v23 - 20) >> 1;
        LODWORD(v74[0]) = v25;
        GpuPartitionInfo = DxgkDdiGetGpuPartitionInfo(v24, v69, (struct _DXGKARG_GETGPUPARTITIONINFO *)v74);
        LODWORD(v72) = GpuPartitionInfo;
        v8 = GpuPartitionInfo;
        if ( GpuPartitionInfo >= 0 )
        {
          v27 = v74[0];
          if ( g_LimitNumberOfVfs && LODWORD(v74[0]) )
          {
            LODWORD(v74[0]) = 1;
            *(_WORD *)v74[1] = 1;
            v27 = v74[0];
            LOWORD(v74[2]) = 1;
          }
          if ( v27 <= v25 && v27 )
          {
            v28 = v69;
            *(_DWORD *)&MasterIrp->Type = v27;
            WORD2(MasterIrp->MdlAddress) = v74[2];
            LOBYTE(v3) = *(_BYTE *)(DeviceExtension + 1152) != 0;
            MasterIrp->Flags = MasterIrp->Flags & 0xFFFFFFFE | v3;
            DxgkDdiQueryPhysicalFunctionLuid(*(char **)(DeviceExtension + 3912), v28, (_LUID *)(&MasterIrp->Size + 1));
            v3 = (unsigned int)(2 * LODWORD(v74[0]) + 20);
            goto LABEL_126;
          }
          WdLogSingleEntry1(3LL, LowPart);
          v8 = STATUS_INVALID_PARAMETER;
          goto LABEL_44;
        }
        if ( GpuPartitionInfo == -1073741789 )
        {
          if ( LODWORD(v74[0]) )
          {
            *(_DWORD *)&MasterIrp->Type = v74[0];
            WORD2(MasterIrp->MdlAddress) = v74[2];
            v8 = STATUS_BUFFER_OVERFLOW;
            Flags = MasterIrp->Flags;
            LOBYTE(v3) = *(_BYTE *)(DeviceExtension + 1152) != 0;
            LODWORD(v72) = -2147483643;
            MasterIrp->Flags = Flags & 0xFFFFFFFE | v3;
            RtlCopyLuid((PLUID)(&MasterIrp->Size + 1), (PLUID)(DeviceExtension + 2672));
            v3 = 24LL;
            goto LABEL_126;
          }
          WdLogSingleEntry1(3LL, LowPart);
          goto LABEL_49;
        }
      }
LABEL_126:
      v33 = (CInterfaceCallContext *)v71;
LABEL_127:
      CInterfaceCallContext::~CInterfaceCallContext(v33);
LABEL_128:
      if ( v8 == STATUS_PENDING )
      {
        return v8;
      }
      goto LABEL_132;
    }
    if ( a2->RequestorMode )
    {
      if ( !DxgkpCheckProcessForVirtualMachineManagementAccess() )
      {
        goto LABEL_112;
      }
      Options = v70;
      Length = v69;
    }
    if ( Options < 2 || !MasterIrp || Length < 0x18 )
    {
      goto LABEL_31;
    }
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v71, a1, a2, 1, 0);
    MitigatedRangeCount = (int)v72;
    if ( (int)v72 >= 0 )
    {
      v35 = DpiFdoGetVirtualGpuType((__int64)a2);
      LODWORD(v74[0]) = (unsigned __int16)MasterIrp->Type;
      v36 = *(_QWORD **)(DeviceExtension + 3912);
      memset((char *)v74 + 4, 0, 24);
      MitigatedRangeCount = DxgkDdiQueryMitigatedRangeCount(v36, v35, (unsigned int *)v74);
      LODWORD(v72) = MitigatedRangeCount;
      if ( MitigatedRangeCount >= 0 )
      {
        v3 = 24LL;
        v37 = *(_QWORD *)((char *)&v74[2] + 4);
        *(_OWORD *)&MasterIrp->Type = *(_OWORD *)((char *)v74 + 4);
        *(_QWORD *)&MasterIrp->Flags = v37;
      }
    }
LABEL_71:
    v8 = MitigatedRangeCount;
    goto LABEL_126;
  }
LABEL_132:
  a2->IoStatus.Status = v8;
  a2->IoStatus.Information = v3;
  IofCompleteRequest(a2, 1);
  return v8;
}
