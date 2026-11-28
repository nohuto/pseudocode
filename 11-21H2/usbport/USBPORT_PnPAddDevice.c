/*
 * XREFs of USBPORT_PnPAddDevice @ 0x1C0035510
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C0018570 (USBPORT_AllocateWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     MPx_InitializeHsbController @ 0x1C0027098 (MPx_InitializeHsbController.c)
 *     USBPORT_FindMiniport @ 0x1C0033F2C (USBPORT_FindMiniport.c)
 *     USBPORT_InitStateVars @ 0x1C0034E4C (USBPORT_InitStateVars.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C00358A0 (USBPORT_RegisterDeviceInterface.c)
 *     USBPORT_LogAlloc @ 0x1C003FC94 (USBPORT_LogAlloc.c)
 *     USBPORT_LogFree @ 0x1C003FD08 (USBPORT_LogFree.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C00510E0 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_PnPAddDevice(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **Miniport; // r14
  int v6; // ebx
  int HcdDeviceName; // edi
  char *DeviceExtension; // rbx
  PDEVICE_OBJECT v10; // rax
  PDEVICE_OBJECT v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(_QWORD); // rax
  __m128i si128; // xmm0
  void *v18; // rsi
  void *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rcx
  _DEVICE_OBJECT *v22; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  DeviceName = 0LL;
  Miniport = USBPORT_FindMiniport(DriverObject);
  v6 = *((_DWORD *)Miniport + 18);
  while ( 1 )
  {
    HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, v2);
    if ( HcdDeviceName < 0 )
      goto LABEL_5;
    HcdDeviceName = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( HcdDeviceName >= 0 )
      break;
    ++v2;
    if ( HcdDeviceName != -1073741771 )
      goto LABEL_5;
  }
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  *(_DWORD *)DeviceExtension = 1329874504;
  v10 = SourceDevice;
  *((_DWORD *)DeviceExtension + 16) = 0;
  *((_DWORD *)DeviceExtension + 1093) = 0;
  *((_QWORD *)DeviceExtension + 2) = v10;
  *((_QWORD *)DeviceExtension + 128) = TargetDevice;
  v11 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 129) = v11;
  *((_DWORD *)DeviceExtension + 578) = v2;
  if ( v11 )
  {
    *((_QWORD *)DeviceExtension + 137) = Miniport;
    *((_QWORD *)DeviceExtension + 136) = DeviceExtension + 7168;
    *((_DWORD *)DeviceExtension + 332) |= 0x2000u;
    *(_QWORD *)(DeviceExtension + 1068) = *(_LIST_ENTRY **)((char *)Miniport + 84);
    DeviceExtension[1075] = 0;
    *((_OWORD *)DeviceExtension + 62) = 0LL;
    *((_DWORD *)DeviceExtension + 330) = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 60LL);
    HcdDeviceName = MPx_InitializeHsbController((__int64)DeviceExtension);
    if ( HcdDeviceName >= 0 )
    {
      *((_QWORD *)DeviceExtension + 1) = USBPORT_Triage_Info;
      if ( *((_DWORD *)Miniport + 19) >= 0xFFFFFD38 )
      {
        *((_DWORD *)DeviceExtension + 1146) = -1;
        HcdDeviceName = -1073741675;
      }
      else
      {
        *((_DWORD *)DeviceExtension + 1146) = *((_DWORD *)Miniport + 19) + 712;
        WorkItem = USBPORT_AllocateWorkItem(SourceDevice, 1);
        *((_QWORD *)DeviceExtension + 628) = WorkItem;
        if ( WorkItem )
        {
          *((_DWORD *)DeviceExtension + 1254) = 0;
          USBPORT_InitStateVars(SourceDevice);
          v15 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v15 + 32) >= 0x12Cu )
          {
            v16 = *(void (__fastcall **)(_QWORD))(v15 + 872);
            if ( v16 )
              v16(*((_QWORD *)DeviceExtension + 136));
          }
          USBPORT_LogAlloc(DeviceExtension + 24);
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          *(__m128i *)(DeviceExtension + 100) = si128;
          *(__m128i *)(DeviceExtension + 76) = si128;
          HcdDeviceName = USBPORT_RegisterDeviceInterface(
                            DeviceExtension,
                            *((_QWORD *)DeviceExtension + 128),
                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
          if ( HcdDeviceName >= 0 )
          {
            SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 129) + 48LL) & 0x4014;
            SourceDevice->Flags |= 0x2000u;
            SourceDevice->Flags &= ~0x80u;
            HcdDeviceName = 0;
LABEL_5:
            if ( SourceDevice )
              *((_DWORD *)SourceDevice->DeviceExtension + 332) &= ~0x2000u;
            return (unsigned int)HcdDeviceName;
          }
        }
        else
        {
          HcdDeviceName = -1073741670;
        }
      }
    }
  }
  else
  {
    HcdDeviceName = -1073741823;
  }
  if ( SourceDevice )
  {
    v18 = (void *)*((_QWORD *)DeviceExtension + 628);
    if ( v18 )
    {
      IoUninitializeWorkItem(*((PIO_WORKITEM *)DeviceExtension + 628));
      ExFreePoolWithTag(v18, 0x70627375u);
      *((_QWORD *)DeviceExtension + 628) = 0LL;
    }
    v19 = (void *)*((_QWORD *)DeviceExtension + 747);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0x70627375u);
      *((_QWORD *)DeviceExtension + 747) = 0LL;
    }
    v20 = (void *)*((_QWORD *)DeviceExtension + 658);
    if ( v20 )
      ExFreePoolWithTag(v20, 0x70627375u);
    v21 = *((_QWORD *)DeviceExtension + 653);
    if ( v21 )
    {
      LOBYTE(v13) = 1;
      LOBYTE(v12) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v21, v12, v13, 0LL);
    }
    USBPORT_LogFree(v21, DeviceExtension + 24);
    v22 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 129);
    if ( v22 )
      IoDetachDevice(v22);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)HcdDeviceName;
}
