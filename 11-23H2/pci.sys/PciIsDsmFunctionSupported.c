/*
 * XREFs of PciIsDsmFunctionSupported
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciEvaluateDsmMethodForDelayOptimization
 *     PciEvaluateDsmMethodForLtr
 *     PciEvaluateDsmMethodForObff
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciIsD3ColdAuxPowerAndTimingSupported
 * Callees:
 *     __security_check_cookie
 *     memcpy_s
 *     WPP_RECORDER_SF_DDLdd
 *     WPP_RECORDER_SF_Ldd
 */

__int64 __fastcall PciIsDsmFunctionSupported(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // r12
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // esi
  _DEVICE_OBJECT *AttachedDeviceReference; // rbp
  _IRP *v13; // rax
  NTSTATUS Status; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int *DeviceExtension; // rax
  int v20; // eax
  int OutputBuffer; // [rsp+20h] [rbp-B8h]
  _KEVENT Event; // [rsp+58h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-68h] BYREF
  int v24[4]; // [rsp+80h] [rbp-58h] BYREF
  _DWORD v25[2]; // [rsp+90h] [rbp-48h]

  v5 = a2;
  *a4 = 0;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v9 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1130980673;
    *((_DWORD *)Pool2 + 3) = 4;
    *((_DWORD *)Pool2 + 1) = 1297302623;
    *((_DWORD *)Pool2 + 2) = 64;
    *((_DWORD *)Pool2 + 4) = 1048578;
    memcpy_s(Pool2 + 10, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
    v10 = v9[9];
    if ( (unsigned __int16)v10 < 4u )
    {
      v10 = 4LL;
    }
    *(_DWORD *)((char *)v9 + v10 + 20) = 0x40000;
    *(_DWORD *)((char *)v9 + v10 + 24) = a3;
    *(_QWORD *)((char *)v9 + v10 + 28) = 0x40000LL;
    *(_QWORD *)((char *)v9 + v10 + 36) = 262147LL;
    v11 = 0;
    v25[0] = 0;
    *(_OWORD *)v24 = 0LL;
    memset(&Event, 0, sizeof(Event));
    IoStatusBlock = 0LL;
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            v9,
            0x40u,
            v24,
            0x14u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v13);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      ObfDereferenceObject(AttachedDeviceReference);
      if ( Status >= 0 )
      {
        if ( LOWORD(v24[3]) == 2 )
        {
          if ( HIWORD(v24[3]) >= ((unsigned int)v5 >> 3) + 1 )
          {
            if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v25 + (v5 >> 3))) != 0 )
            {
              *a4 = 1;
            }
            goto LABEL_9;
          }
          v11 = -1073741820;
        }
        else
        {
          v11 = -1073741811;
        }
      }
      else
      {
        v11 = Status;
        if ( Status == STATUS_INVALID_DEVICE_REQUEST )
        {
LABEL_9:
          ExFreePoolWithTag(v9, 'BicP');
          return v11;
        }
      }
    }
    else
    {
      ObfDereferenceObject(AttachedDeviceReference);
      v11 = -1073741670;
    }
    DeviceExtension = (int *)DeviceObject->DeviceExtension;
    if ( DeviceExtension )
    {
      v20 = *DeviceExtension;
      if ( v20 == 1114202960 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_Ldd(*((PVOID *)DeviceObject->DeviceExtension + 108), v15, v16, v17, OutputBuffer);
        }
      }
      else if ( v20 == 1147757392
             && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDLdd(
          *(PVOID *)(*((_QWORD *)DeviceObject->DeviceExtension + 18) + 864LL),
          v15,
          (unsigned __int8)*((_DWORD *)DeviceObject->DeviceExtension + 8) >> 5,
          *((_DWORD *)DeviceObject->DeviceExtension + 8) & 0x1F,
          OutputBuffer,
          *((_DWORD *)DeviceObject->DeviceExtension + 8) & 0x1F);
      }
    }
    goto LABEL_9;
  }
  return 3221225626LL;
}
