/*
 * XREFs of PciDeviceStartWorker @ 0x1C0052090
 * Callers:
 *     PciDevice_Start @ 0x1C0053C90 (PciDevice_Start.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C0007B18 (PciDiagRegisterDeviceBlocker.c)
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 *     PciDeviceCallCritical @ 0x1C0007EE0 (PciDeviceCallCritical.c)
 *     PciDeviceEnableAtomics @ 0x1C0008CF8 (PciDeviceEnableAtomics.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memcmp @ 0x1C0010910 (memcmp.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x1C0020DE0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidateData @ 0x1C002753C (PciKsrInvalidateData.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004EA90 (PciUpdateSavedDeviceConfiguration.c)
 *     PciUpdateRecoveryStateProperty @ 0x1C0052494 (PciUpdateRecoveryStateProperty.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciDecodesFromDeviceResources @ 0x1C0052854 (PciDecodesFromDeviceResources.c)
 *     PciProcessStartResources @ 0x1C0052A10 (PciProcessStartResources.c)
 *     PciCancelStateTransition @ 0x1C0053280 (PciCancelStateTransition.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C0053824 (ExpressPortPrepareForLinkPowerManagement.c)
 *     ExpressInitializeObffValue @ 0x1C00538E4 (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x1C0053A20 (ExpressInitializeLtrValue.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0075F30 (PciVirtualizationConfigureAcs.c)
 */

void __fastcall PciDeviceStartWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *DeviceExtension; // rdi
  _IRP *v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r15
  char v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  _DEVICE_OBJECT *v12; // rcx
  __int64 v13; // rcx
  int started; // esi
  __int64 v15; // rdx
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm1
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r15d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v23; // r14
  ULONGLONG v24; // rax
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  _IRP *v29; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG Start[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+70h] [rbp-90h]
  __int16 v34; // [rsp+74h] [rbp-8Ch]
  _BYTE Buf2[272]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+190h] [rbp+90h] BYREF
  int *v37; // [rsp+1B0h] [rbp+B0h]
  __int64 v38; // [rsp+1B8h] [rbp+B8h]
  int *v39; // [rsp+1C0h] [rbp+C0h]
  __int64 v40; // [rsp+1C8h] [rbp+C8h]
  int *v41; // [rsp+1D0h] [rbp+D0h]
  __int64 v42; // [rsp+1D8h] [rbp+D8h]
  int *v43; // [rsp+1E0h] [rbp+E0h]
  __int64 v44; // [rsp+1E8h] [rbp+E8h]
  _IRP **v45; // [rsp+1F0h] [rbp+F0h]
  __int64 v46; // [rsp+1F8h] [rbp+F8h]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v31 = Context;
  memset(Buf2, 0, 0x104uLL);
  v4 = (_IRP *)*Context;
  v5 = Context[1];
  v6 = Context[2];
  v7 = 0;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  Start[1] = 0LL;
  Start[0] = 0LL;
  v29 = v4;
  v8 = PciBeginStateTransition(DeviceExtension, 1LL);
  v10 = 0LL;
  if ( v8 >= 0 )
  {
    v11 = *((_QWORD *)DeviceExtension + 176);
    if ( (v11 & 0x10) == 0 )
    {
      if ( DeviceExtension[48] != 1 || !DeviceExtension[54] || (v11 & 0x8000000000LL) == 0 )
      {
        if ( *((_DWORD *)DeviceExtension + 372) )
        {
          started = -1073741823;
          goto LABEL_43;
        }
        if ( *((_DWORD *)DeviceExtension + 1) != 1 )
        {
          if ( (int)PciReadSlotIdData(
                      *((_QWORD *)DeviceExtension + 18),
                      *((_DWORD *)DeviceExtension + 8),
                      (__int64)&v32) < 0
            || !PciIsSameDevice((__int64)DeviceExtension, (__int64)&v32) )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x10000u;
            started = -1073741632;
            goto LABEL_43;
          }
          if ( *((_DWORD *)DeviceExtension + 274) == 4 )
          {
            PciBus_PowerReference(*((_QWORD *)DeviceExtension + 18), 1);
            v7 = 1;
          }
          if ( (int)PciSetHardwarePowerStatePassive(DeviceExtension, 1LL) < 0 )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x20000u;
            started = -1073741666;
            if ( v7 )
              PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 18), 1);
            goto LABEL_43;
          }
          v12 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
          *((_DWORD *)DeviceExtension + 274) = 1;
          PoSetPowerState(v12, DevicePowerState, (POWER_STATE)1);
          *((_QWORD *)DeviceExtension + 172) = MEMORY[0xFFFFF78000000008];
          PciDiagRegisterDeviceBlocker((__int64)DeviceExtension);
          v11 = *((_QWORD *)DeviceExtension + 176);
        }
        if ( (v11 & 0x1000000) == 0 )
        {
          v13 = *((_QWORD *)DeviceExtension + 25);
          if ( v13 )
          {
            ExpressInitializeLtrValue(v13, v9, v10);
            ExpressInitializeObffValue(*((_QWORD *)DeviceExtension + 25));
            v11 = *((_QWORD *)DeviceExtension + 176);
          }
        }
        if ( (v11 & 0x2000000000LL) != 0 && *((_DWORD *)DeviceExtension + 469) )
          PciVirtualizationConfigureAcs(DeviceExtension, 2LL, 2LL);
        if ( (DeviceExtension[1432] & 0x10) != 0 )
        {
          started = 0;
        }
        else
        {
          started = PciProcessStartResources(DeviceExtension, v5, v6, Buf2, DeviceExtension + 904);
          if ( started < 0 )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x40000u;
            goto LABEL_43;
          }
          if ( (*((_DWORD *)DeviceExtension + 417) & 1) != 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x20000000000uLL);
            v22 = 0;
            v23 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)Buf2;
            while ( 1 )
            {
              if ( ((v23->Type - 3) & 0xFB) == 0 )
              {
                v24 = RtlCmDecodeMemIoResource(v23, Start);
                if ( v24 )
                {
                  started = PciFpbPdoSetResourceDescriptor(
                              (__int64)(DeviceExtension + 1616),
                              (unsigned int)(v24 + Start[0] - 1 > 0xFFFFFFFF) + 2,
                              Start[0],
                              v24 + Start[0] - 1,
                              1);
                  if ( started < 0 )
                    break;
                }
              }
              ++v22;
              ++v23;
              if ( v22 >= 0xD )
                goto LABEL_19;
            }
            *((_DWORD *)DeviceExtension + 372) |= 0x100000u;
            goto LABEL_43;
          }
LABEL_19:
          started = PciDecodesFromDeviceResources(DeviceExtension, DeviceExtension + 64);
          if ( started < 0 )
          {
LABEL_43:
            PciCancelStateTransition(DeviceExtension, 1LL);
            goto LABEL_32;
          }
          if ( memcmp(DeviceExtension + 224, Buf2, 0x104uLL) )
          {
            v15 = 2LL;
            v16 = Buf2;
            v17 = DeviceExtension + 224;
            do
            {
              *v17 = *v16;
              v17[1] = v16[1];
              v17[2] = v16[2];
              v17[3] = v16[3];
              v17[4] = v16[4];
              v17[5] = v16[5];
              v17[6] = v16[6];
              v17 += 8;
              v18 = v16[7];
              v16 += 8;
              *(v17 - 1) = v18;
              --v15;
            }
            while ( v15 );
            *(_DWORD *)v17 = *(_DWORD *)v16;
          }
          if ( !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
            || !PciKsrGetValidData((__int64)DeviceExtension) )
          {
            started = PciDeviceCallCritical(
                        (__int64)DeviceExtension,
                        (unsigned int (__fastcall *)(_QWORD, _QWORD))PciUpdateHardware,
                        0LL);
            if ( started < 0 )
            {
              *((_DWORD *)DeviceExtension + 372) |= 0x80000u;
              goto LABEL_43;
            }
          }
          if ( *((_QWORD *)DeviceExtension + 25) )
          {
            ExpressPortPrepareForLinkPowerManagement();
            PciDeviceEnableAtomics(*((_QWORD *)DeviceExtension + 25));
          }
          if ( !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
            || DeviceExtension[48]
            || !PciKsrGetValidData((__int64)DeviceExtension) )
          {
            started = PciProgramInterruptResource((__int64)DeviceExtension);
            if ( started < 0 )
              goto LABEL_43;
          }
          started = PciUpdateSavedDeviceConfiguration((__int64)DeviceExtension);
          PciKsrGetValidData((__int64)DeviceExtension);
          if ( started < 0 )
            goto LABEL_43;
        }
        _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 176, 0xFFFFFFFFFFDFFFFFuLL);
        if ( (*((_DWORD *)DeviceExtension + 352) & 0x1000000) == 0 )
        {
          PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 18), 4);
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x1000000uLL);
        }
        PciCommitStateTransition(DeviceExtension, 1LL);
        if ( PciKsrBoot )
          PciKsrInvalidateData((__int64)DeviceExtension);
LABEL_32:
        PciUpdateRecoveryStateProperty(DeviceExtension, 1LL, ((started >> 31) & 1u) + 2, (unsigned int)started >> 31);
        v4->IoStatus.Status = started;
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v4, 0x20u);
        if ( !*((_BYTE *)v31 + 24) )
          return;
        goto LABEL_33;
      }
      if ( (unsigned int)dword_1C003A0D8 > 5 && tlgKeywordOn() )
      {
        v25 = *((unsigned __int16 *)DeviceExtension + 18);
        v37 = &v25;
        v26 = *((unsigned __int16 *)DeviceExtension + 19);
        v39 = &v26;
        v27 = (unsigned __int8)DeviceExtension[40];
        v41 = &v27;
        v28 = *((unsigned __int16 *)DeviceExtension + 22);
        v43 = &v28;
        LODWORD(v29) = *((unsigned __int16 *)DeviceExtension + 23);
        v45 = &v29;
        v38 = 4LL;
        v40 = 4LL;
        v42 = 4LL;
        v44 = 4LL;
        v46 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v19, (unsigned __int8 *)dword_1C00307F8, v20, v21, 7u, &v36);
      }
    }
    started = -1073741808;
    goto LABEL_43;
  }
  v4->IoStatus.Status = v8;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v4, 0x20u);
LABEL_33:
  IofCompleteRequest(v4, 0);
}
