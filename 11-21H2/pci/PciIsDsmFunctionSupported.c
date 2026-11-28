/*
 * XREFs of PciIsDsmFunctionSupported @ 0x1C004AB20
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046760 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C004700C (PciEvaluateDsmMethodForObff.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0048A2C (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C004AA90 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0055890 (PciEvaluateDsmMethodForLtr.c)
 * Callees:
 *     WPP_RECORDER_SF_Ldd @ 0x1C0001B88 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0002350 (WPP_RECORDER_SF_DDLdd.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memcpy_s @ 0x1C000E0D0 (memcpy_s.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // r14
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
  struct _KEVENT Event; // [rsp+50h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-70h] BYREF
  __int128 v24; // [rsp+78h] [rbp-60h] BYREF
  _DWORD v25[2]; // [rsp+88h] [rbp-50h]

  v5 = a2;
  *a4 = 0;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(256LL, 64LL, 1114202960LL);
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
      v10 = 4LL;
    *(_DWORD *)((char *)v9 + v10 + 20) = 0x40000;
    *(_DWORD *)((char *)v9 + v10 + 24) = a3;
    *(_QWORD *)((char *)v9 + v10 + 28) = 0x40000LL;
    *(_QWORD *)((char *)v9 + v10 + 36) = 262147LL;
    v11 = 0;
    v25[0] = 0;
    v24 = 0LL;
    memset(&Event, 0, sizeof(Event));
    IoStatusBlock = 0LL;
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            v9,
            0x40u,
            &v24,
            0x14u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v13);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      ObfDereferenceObject(AttachedDeviceReference);
      if ( Status >= 0 )
      {
        if ( WORD6(v24) == 2 )
        {
          if ( HIWORD(v24) >= ((unsigned int)v5 >> 3) + 1 )
          {
            if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v25 + (v5 >> 3))) != 0 )
              *a4 = 1;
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
        if ( Status == -1073741808 )
        {
LABEL_9:
          ExFreePoolWithTag(v9, 0x42696350u);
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
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_Ldd(*((_QWORD *)DeviceObject->DeviceExtension + 108), v15, v16, v17, OutputBuffer);
        }
      }
      else if ( v20 == 1147757392
             && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDLdd(
          *(_QWORD *)(*((_QWORD *)DeviceObject->DeviceExtension + 18) + 864LL),
          v15,
          (unsigned __int8)*((_DWORD *)DeviceObject->DeviceExtension + 8) >> 5,
          *((_DWORD *)DeviceObject->DeviceExtension + 8) & 0x1F,
          OutputBuffer);
      }
    }
    goto LABEL_9;
  }
  return 3221225626LL;
}
