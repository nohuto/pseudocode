/*
 * XREFs of PciDeviceStartWorker
 * Callers:
 *     PciDevice_Start
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExpressInitializeLtrValue
 *     ExpressInitializeObffValue
 *     ExpressPortPrepareForLinkPowerManagement
 *     memcmp
 *     memset
 *     PciBeginStateTransition
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 *     PciDecodesFromDeviceResources
 *     PciDeviceCallCritical
 *     PciDeviceEnableAtomics
 *     PciDiagRegisterDeviceBlocker
 *     PciFpbPdoSetResourceDescriptor
 *     PciIsSameDevice
 *     PciKsrGetValidData
 *     PciKsrInvalidateData
 *     PciProcessStartResources
 *     PciProgramInterruptResource
 *     PciReadSlotIdData
 *     PciSetHardwarePowerStatePassive
 *     PciUpdateRecoveryStateProperty
 *     PciUpdateSavedDeviceConfiguration
 *     PciVirtualizationConfigureAcs
 */

void __fastcall PciDeviceStartWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *DeviceExtension; // rdi
  _IRP *v4; // r13
  _CM_RESOURCE_LIST *v5; // rsi
  __int64 v6; // r15
  char v7; // r14
  int v8; // eax
  __int64 v9; // rax
  _DEVICE_OBJECT *v10; // rcx
  __int64 v11; // rcx
  int started; // esi
  _BYTE *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  char *v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm1
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r15d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v23; // r14
  ULONGLONG v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r10
  unsigned __int64 v28; // rcx
  unsigned int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG Start; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  _IRP *v37; // [rsp+58h] [rbp-A8h]
  _QWORD *v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+70h] [rbp-90h]
  __int16 v41; // [rsp+74h] [rbp-8Ch]
  char Buf2[272]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+190h] [rbp+90h] BYREF
  int *v44; // [rsp+1B0h] [rbp+B0h]
  __int64 v45; // [rsp+1B8h] [rbp+B8h]
  int *v46; // [rsp+1C0h] [rbp+C0h]
  __int64 v47; // [rsp+1C8h] [rbp+C8h]
  int *v48; // [rsp+1D0h] [rbp+D0h]
  __int64 v49; // [rsp+1D8h] [rbp+D8h]
  int *v50; // [rsp+1E0h] [rbp+E0h]
  __int64 v51; // [rsp+1E8h] [rbp+E8h]
  int *v52; // [rsp+1F0h] [rbp+F0h]
  __int64 v53; // [rsp+1F8h] [rbp+F8h]

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v38 = Context;
  memset(Buf2, 0, 0x104uLL);
  v4 = (_IRP *)*Context;
  v5 = (_CM_RESOURCE_LIST *)Context[1];
  v6 = Context[2];
  v7 = 0;
  v39 = 0LL;
  v40 = 0;
  v41 = 0;
  v36 = 0LL;
  v29 = 0;
  Start = 0LL;
  v37 = v4;
  _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 176, 0xFFFEFFFFFFFFFFFFuLL);
  v8 = PciBeginStateTransition((__int64)DeviceExtension, 1LL);
  if ( v8 >= 0 )
  {
    v9 = *((_QWORD *)DeviceExtension + 176);
    if ( (v9 & 0x10) == 0 )
    {
      if ( DeviceExtension[48] != 1 || !DeviceExtension[54] || (v9 & 0x8000000000LL) == 0 )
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
                      (unsigned __int8 *)&v39) < 0
            || !PciIsSameDevice((__int64)DeviceExtension, (__int64)&v39) )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x10000u;
            started = -1073741632;
            goto LABEL_42;
          }
          if ( *((_DWORD *)DeviceExtension + 274) == 4 )
          {
            PciBus_PowerReference(*((_QWORD *)DeviceExtension + 18), 1);
            v7 = 1;
          }
          if ( (int)PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1) < 0 )
          {
            *((_DWORD *)DeviceExtension + 372) |= 0x20000u;
            started = -1073741666;
            if ( v7 )
            {
              PciBus_PowerDereference(*((_QWORD *)DeviceExtension + 18), 1);
            }
            goto LABEL_42;
          }
          v10 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
          *((_DWORD *)DeviceExtension + 274) = 1;
          PoSetPowerState(v10, DevicePowerState, (POWER_STATE)1);
          *((_QWORD *)DeviceExtension + 172) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          PciDiagRegisterDeviceBlocker((__int64)DeviceExtension);
        }
        if ( (*((_DWORD *)DeviceExtension + 352) & 0x1000000) == 0 )
        {
          v11 = *((_QWORD *)DeviceExtension + 25);
          if ( v11 )
          {
            ExpressInitializeLtrValue(v11);
            ExpressInitializeObffValue(*((_QWORD *)DeviceExtension + 25));
          }
        }
        if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x25u) && *((_DWORD *)DeviceExtension + 469) )
        {
          PciVirtualizationConfigureAcs((__int64)DeviceExtension, 2, 2);
        }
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
            v22 = 0;
            v23 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)Buf2;
            while ( 1 )
            {
              if ( ((v23->Type - 3) & 0xFB) == 0 )
              {
                v24 = RtlCmDecodeMemIoResource(v23, &Start);
                if ( v24 )
                {
                  started = PciFpbPdoSetResourceDescriptor(
                              (_DWORD *)DeviceExtension + 404,
                              (unsigned int)(v24 + Start - 1 > 0xFFFFFFFF) + 2,
                              Start,
                              v24 + Start - 1,
                              1);
                  if ( started < 0 )
                  {
                    break;
                  }
                }
              }
              ++v22;
              ++v23;
              if ( v22 >= 0xD )
              {
                goto LABEL_19;
              }
            }
            *((_DWORD *)DeviceExtension + 372) |= 0x100000u;
            goto LABEL_42;
          }
LABEL_19:
          started = PciDecodesFromDeviceResources((__int64)DeviceExtension, (_WORD *)DeviceExtension + 32);
          if ( started >= 0 )
          {
            v13 = DeviceExtension + 224;
            if ( memcmp(DeviceExtension + 224, Buf2, 0x104uLL) )
            {
              v15 = 2LL;
              v16 = Buf2;
              v17 = DeviceExtension + 224;
              do
              {
                *v17 = *(_OWORD *)v16;
                v17[1] = *((_OWORD *)v16 + 1);
                v17[2] = *((_OWORD *)v16 + 2);
                v17[3] = *((_OWORD *)v16 + 3);
                v17[4] = *((_OWORD *)v16 + 4);
                v17[5] = *((_OWORD *)v16 + 5);
                v17[6] = *((_OWORD *)v16 + 6);
                v17 += 8;
                v18 = *((_OWORD *)v16 + 7);
                v16 += 128;
                *(v17 - 1) = v18;
                --v15;
              }
              while ( v15 );
              *(_DWORD *)v17 = *(_DWORD *)v16;
            }
            if ( !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
              || !PciKsrGetValidData((__int64)DeviceExtension, 0LL, 0LL) )
            {
              started = PciDeviceCallCritical(
                          (ULONG_PTR)DeviceExtension,
                          (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware,
                          0LL);
              if ( started < 0 )
              {
                *((_DWORD *)DeviceExtension + 372) |= 0x80000u;
                goto LABEL_42;
              }
            }
            v14 = *((_QWORD *)DeviceExtension + 25);
            if ( v14 )
            {
              ExpressPortPrepareForLinkPowerManagement(v14);
              PciDeviceEnableAtomics(*((_QWORD *)DeviceExtension + 25));
            }
            if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
              && !DeviceExtension[48]
              && PciKsrGetValidData((__int64)DeviceExtension, 0LL, 0LL)
              || (started = PciProgramInterruptResource((__int64)DeviceExtension), started >= 0) )
            {
              started = PciUpdateSavedDeviceConfiguration((__int64)DeviceExtension);
              if ( PciKsrGetValidData((__int64)DeviceExtension, &v36, &v29) )
              {
                if ( v29 > 1 )
                {
                  v25 = v36;
                  v26 = 0LL;
                  v27 = v36 - (_QWORD)DeviceExtension;
                  do
                  {
                    if ( v13[v27 + 224] || *v13 )
                    {
                      v28 = *(_QWORD *)(v25 + 20 * v26 + 448) - *(_QWORD *)&DeviceExtension[20 * v26 + 224];
                      if ( !v28 )
                      {
                        v28 = *(_QWORD *)(v25 + 20 * v26 + 456) - *(_QWORD *)&DeviceExtension[20 * v26 + 232];
                        if ( !v28 )
                        {
                          v28 = *(unsigned int *)(v25 + 20 * v26 + 464)
                              - (unsigned __int64)*(unsigned int *)&DeviceExtension[20 * v26 + 240];
                        }
                      }
                      if ( v28 )
                      {
                        *(_WORD *)(v25 + 10) |= 2u;
                      }
                    }
                    v26 = (unsigned int)(v26 + 1);
                    v13 += 20;
                  }
                  while ( (unsigned int)v26 < 0xD );
                  v4 = v37;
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
          PciBus_PowerDereference(*((_QWORD *)DeviceExtension + 18), 4);
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x1000000uLL);
        }
        PciCommitStateTransition((__int64)DeviceExtension, 1LL);
        if ( PciKsrBoot )
        {
          PciKsrInvalidateData((__int64)DeviceExtension);
        }
LABEL_33:
        PciUpdateRecoveryStateProperty(
          (__int64)DeviceExtension,
          1,
          ((started >> 31) & 1) + 2,
          (unsigned int)started >> 31);
        v4->IoStatus.Status = started;
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, v4, 0x20u);
        if ( !*((_BYTE *)v38 + 24) )
        {
          return;
        }
        goto LABEL_34;
      }
      if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
      {
        v30 = *((unsigned __int16 *)DeviceExtension + 18);
        v44 = &v30;
        v31 = *((unsigned __int16 *)DeviceExtension + 19);
        v46 = &v31;
        v32 = (unsigned __int8)DeviceExtension[40];
        v48 = &v32;
        v33 = *((unsigned __int16 *)DeviceExtension + 22);
        v50 = &v33;
        v34 = *((unsigned __int16 *)DeviceExtension + 23);
        v52 = &v34;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 4LL;
        v51 = 4LL;
        v53 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v19, (unsigned __int8 *)dword_1C0034BD0, v20, v21, 7u, &v43);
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
