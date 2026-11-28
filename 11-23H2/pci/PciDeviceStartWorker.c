/*
 * XREFs of PciDeviceStartWorker @ 0x1C004C100
 * Callers:
 *     PciDevice_Start @ 0x1C0049950 (PciDevice_Start.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0004614 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00047AC (PciProgramInterruptResource.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciDiagRegisterDeviceBlocker @ 0x1C0004928 (PciDiagRegisterDeviceBlocker.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciKsrGetValidData @ 0x1C0008300 (PciKsrGetValidData.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B760 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B808 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memcmp @ 0x1C000E120 (memcmp.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciDeviceEnableAtomics @ 0x1C0015118 (PciDeviceEnableAtomics.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x1C00233D0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidateData @ 0x1C002A3CC (PciKsrInvalidateData.c)
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 *     PciProcessStartResources @ 0x1C004B7F0 (PciProcessStartResources.c)
 *     PciDecodesFromDeviceResources @ 0x1C004BE84 (PciDecodesFromDeviceResources.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1C004C02C (PciUpdateSavedDeviceConfiguration.c)
 *     PciUpdateRecoveryStateProperty @ 0x1C004C4E8 (PciUpdateRecoveryStateProperty.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C00662C8 (ExpressPortPrepareForLinkPowerManagement.c)
 *     ExpressInitializeLtrValue @ 0x1C00782AC (ExpressInitializeLtrValue.c)
 *     ExpressInitializeObffValue @ 0x1C0078508 (ExpressInitializeObffValue.c)
 *     PciVirtualizationConfigureAcs @ 0x1C007BE90 (PciVirtualizationConfigureAcs.c)
 */

void __fastcall PciDeviceStartWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *DeviceExtension; // rdi
  _IRP *v4; // r13
  _DWORD *v5; // rsi
  __int64 v6; // r15
  char v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  _DEVICE_OBJECT *v13; // rcx
  __int64 v14; // rcx
  int started; // esi
  _BYTE *v16; // r14
  __int64 v17; // rdx
  char *v18; // rax
  _OWORD *v19; // rcx
  __int128 v20; // xmm1
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // r15d
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v25; // r14
  ULONGLONG v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r10
  unsigned __int64 v30; // rcx
  unsigned int v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG Start; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  _IRP *v39; // [rsp+58h] [rbp-A8h]
  _QWORD *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+70h] [rbp-90h]
  __int16 v43; // [rsp+74h] [rbp-8Ch]
  char Buf2[272]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+190h] [rbp+90h] BYREF
  int *v46; // [rsp+1B0h] [rbp+B0h]
  __int64 v47; // [rsp+1B8h] [rbp+B8h]
  int *v48; // [rsp+1C0h] [rbp+C0h]
  __int64 v49; // [rsp+1C8h] [rbp+C8h]
  int *v50; // [rsp+1D0h] [rbp+D0h]
  __int64 v51; // [rsp+1D8h] [rbp+D8h]
  int *v52; // [rsp+1E0h] [rbp+E0h]
  __int64 v53; // [rsp+1E8h] [rbp+E8h]
  int *v54; // [rsp+1F0h] [rbp+F0h]
  __int64 v55; // [rsp+1F8h] [rbp+F8h]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v40 = Context;
  memset(Buf2, 0, 0x104uLL);
  v4 = (_IRP *)*Context;
  v5 = (_DWORD *)Context[1];
  v6 = Context[2];
  v7 = 0;
  v41 = 0LL;
  v42 = 0;
  v43 = 0;
  v38 = 0LL;
  v31 = 0;
  Start = 0LL;
  v39 = v4;
  _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 176, 0xFFFEFFFFFFFFFFFFuLL);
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
          goto LABEL_42;
        }
        if ( *((_DWORD *)DeviceExtension + 1) != 1 )
        {
          if ( (int)PciReadSlotIdData(
                      *((_QWORD *)DeviceExtension + 18),
                      *((_DWORD *)DeviceExtension + 8),
                      (unsigned __int8 *)&v41) < 0
            || !PciIsSameDevice((__int64)DeviceExtension, (__int64)&v41) )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x10000u;
            started = -1073741632;
            goto LABEL_42;
          }
          if ( *((_DWORD *)DeviceExtension + 274) == 4 )
          {
            PciBus_PowerReference(*((_QWORD *)DeviceExtension + 18), 1, v12);
            v7 = 1;
          }
          if ( (int)PciSetHardwarePowerStatePassive(DeviceExtension, 1LL) < 0 )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x20000u;
            started = -1073741666;
            if ( v7 )
              PciBus_PowerDereference(*((volatile signed __int32 **)DeviceExtension + 18), 1);
            goto LABEL_42;
          }
          v13 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
          *((_DWORD *)DeviceExtension + 274) = 1;
          PoSetPowerState(v13, DevicePowerState, (POWER_STATE)1);
          *((_QWORD *)DeviceExtension + 172) = MEMORY[0xFFFFF78000000008];
          PciDiagRegisterDeviceBlocker((__int64)DeviceExtension);
        }
        if ( (*((_DWORD *)DeviceExtension + 352) & 0x1000000) == 0 )
        {
          v14 = *((_QWORD *)DeviceExtension + 25);
          if ( v14 )
          {
            ExpressInitializeLtrValue(v14, v9, v10);
            ExpressInitializeObffValue(*((_QWORD *)DeviceExtension + 25));
          }
        }
        if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x25u) && *((_DWORD *)DeviceExtension + 469) )
          PciVirtualizationConfigureAcs(DeviceExtension, 2LL, 2LL);
        if ( (DeviceExtension[1432] & 0x10) != 0 )
        {
          started = 0;
        }
        else
        {
          started = PciProcessStartResources((__int64)DeviceExtension, v5, v6, Buf2, DeviceExtension + 904);
          if ( started < 0 )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x40000u;
            goto LABEL_42;
          }
          if ( (*((_DWORD *)DeviceExtension + 417) & 1) != 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x20000000000uLL);
            v24 = 0;
            v25 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)Buf2;
            while ( 1 )
            {
              if ( ((v25->Type - 3) & 0xFB) == 0 )
              {
                v26 = RtlCmDecodeMemIoResource(v25, &Start);
                if ( v26 )
                {
                  started = PciFpbPdoSetResourceDescriptor(
                              (__int64)(DeviceExtension + 1616),
                              (unsigned int)(v26 + Start - 1 > 0xFFFFFFFF) + 2,
                              Start,
                              v26 + Start - 1,
                              1);
                  if ( started < 0 )
                    break;
                }
              }
              ++v24;
              ++v25;
              if ( v24 >= 0xD )
                goto LABEL_19;
            }
            *((_DWORD *)DeviceExtension + 372) |= 0x100000u;
            goto LABEL_42;
          }
LABEL_19:
          started = PciDecodesFromDeviceResources((__int64)DeviceExtension, (_WORD *)DeviceExtension + 32);
          if ( started >= 0 )
          {
            v16 = DeviceExtension + 224;
            if ( memcmp(DeviceExtension + 224, Buf2, 0x104uLL) )
            {
              v17 = 2LL;
              v18 = Buf2;
              v19 = DeviceExtension + 224;
              do
              {
                *v19 = *(_OWORD *)v18;
                v19[1] = *((_OWORD *)v18 + 1);
                v19[2] = *((_OWORD *)v18 + 2);
                v19[3] = *((_OWORD *)v18 + 3);
                v19[4] = *((_OWORD *)v18 + 4);
                v19[5] = *((_OWORD *)v18 + 5);
                v19[6] = *((_OWORD *)v18 + 6);
                v19 += 8;
                v20 = *((_OWORD *)v18 + 7);
                v18 += 128;
                *(v19 - 1) = v20;
                --v17;
              }
              while ( v17 );
              *(_DWORD *)v19 = *(_DWORD *)v18;
            }
            if ( !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
              || !PciKsrGetValidData((__int64)DeviceExtension, 0LL, 0LL) )
            {
              started = PciDeviceCallCritical(
                          (__int64)DeviceExtension,
                          (unsigned int (__fastcall *)(_QWORD, _QWORD))PciUpdateHardware,
                          0LL);
              if ( started < 0 )
              {
                *((_DWORD *)DeviceExtension + 372) |= 0x80000u;
                goto LABEL_42;
              }
            }
            if ( *((_QWORD *)DeviceExtension + 25) )
            {
              ExpressPortPrepareForLinkPowerManagement();
              PciDeviceEnableAtomics(*((_QWORD *)DeviceExtension + 25));
            }
            if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
              && !DeviceExtension[48]
              && PciKsrGetValidData((__int64)DeviceExtension, 0LL, 0LL)
              || (started = PciProgramInterruptResource((__int64)DeviceExtension), started >= 0) )
            {
              started = PciUpdateSavedDeviceConfiguration((__int64)DeviceExtension);
              if ( PciKsrGetValidData((__int64)DeviceExtension, &v38, &v31) )
              {
                if ( v31 > 1 )
                {
                  v27 = v38;
                  v28 = 0LL;
                  v29 = v38 - (_QWORD)DeviceExtension;
                  do
                  {
                    if ( v16[v29 + 224] || *v16 )
                    {
                      v30 = *(_QWORD *)(v27 + 20 * v28 + 448) - *(_QWORD *)&DeviceExtension[20 * v28 + 224];
                      if ( !v30 )
                      {
                        v30 = *(_QWORD *)(v27 + 20 * v28 + 456) - *(_QWORD *)&DeviceExtension[20 * v28 + 232];
                        if ( !v30 )
                          v30 = *(unsigned int *)(v27 + 20 * v28 + 464)
                              - (unsigned __int64)*(unsigned int *)&DeviceExtension[20 * v28 + 240];
                      }
                      if ( v30 )
                        *(_WORD *)(v27 + 10) |= 2u;
                    }
                    v28 = (unsigned int)(v28 + 1);
                    v16 += 20;
                  }
                  while ( (unsigned int)v28 < 0xD );
                  v4 = v39;
                }
              }
            }
          }
          if ( started < 0 )
          {
LABEL_42:
            PciCancelStateTransition((__int64)DeviceExtension, 1LL);
            goto LABEL_33;
          }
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
LABEL_33:
        PciUpdateRecoveryStateProperty(DeviceExtension, 1LL, ((started >> 31) & 1u) + 2, (unsigned int)started >> 31);
        v4->IoStatus.Status = started;
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v4, 0x20u);
        if ( !*((_BYTE *)v40 + 24) )
          return;
        goto LABEL_34;
      }
      if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
      {
        v32 = *((unsigned __int16 *)DeviceExtension + 18);
        v46 = &v32;
        v33 = *((unsigned __int16 *)DeviceExtension + 19);
        v48 = &v33;
        v34 = (unsigned __int8)DeviceExtension[40];
        v50 = &v34;
        v35 = *((unsigned __int16 *)DeviceExtension + 22);
        v52 = &v35;
        v36 = *((unsigned __int16 *)DeviceExtension + 23);
        v54 = &v36;
        v47 = 4LL;
        v49 = 4LL;
        v51 = 4LL;
        v53 = 4LL;
        v55 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v21, (unsigned __int8 *)dword_1C0034BD0, v22, v23, 7u, &v45);
      }
    }
    started = -1073741808;
    goto LABEL_42;
  }
  v4->IoStatus.Status = v8;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v4, 0x20u);
LABEL_34:
  IofCompleteRequest(v4, 0);
}
