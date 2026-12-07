/*
 * XREFs of RaidUnitSendSrbIoControlSynchronously
 * Callers:
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStreamsIoctl
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitSendSrbIoControlSynchronously(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall *a5)(_QWORD),
        int a6,
        int a7)
{
  __int64 v7; // r14
  _BYTE *v12; // rbp
  _BYTE *Srb; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  int Status; // edi
  int v17; // ecx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 LockArray_high; // rdx
  _IRP *v21; // rax
  _IRP *v22; // rsi
  _IO_STATUS_BLOCK v24; // [rsp+20h] [rbp-38h] BYREF

  v7 = *(_QWORD *)(a1 + 24);
  v12 = 0LL;
  Srb = RaidAllocateSrb(*(void **)(a1 + 8), 2u, *(_BYTE *)(v7 + 442), 0, 0LL, 0LL);
  v15 = (unsigned __int64)Srb;
  if ( Srb )
  {
    v17 = a7 | 0x102;
    if ( Srb[2] == 40 )
    {
      *((_WORD *)Srb + 19) = 32;
    }
    else
    {
      Srb[9] = 32;
    }
    if ( *(_BYTE *)(v7 + 442) == 1 )
    {
      v18 = *((unsigned int *)Srb + 13);
      v12 = Srb;
      *((_DWORD *)Srb + 5) = 2;
      *((_DWORD *)Srb + 6) = v17;
      if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
        && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v14 + 6080) + 8 * LockArray_high));
        v19 = **(_QWORD **)(*(_QWORD *)(v14 + 6080) + 8 * LockArray_high);
        *(_DWORD *)(v15 + 44) = HIDWORD(v19);
      }
      else
      {
        LODWORD(v19) = -1;
      }
      *(_DWORD *)(v15 + 32) = v19;
      *(_QWORD *)(v15 + 64) = a3;
      *(_DWORD *)(v15 + 60) = a4;
      *(_QWORD *)(v15 + 80) = a2;
      *(_DWORD *)(v15 + 40) = *(_DWORD *)(a1 + 1320);
      *(_BYTE *)(v18 + v15 + 8) = *(_BYTE *)(a1 + 96);
      *(_BYTE *)(v18 + v15 + 9) = *(_BYTE *)(a1 + 97);
      *(_BYTE *)(v18 + v15 + 10) = *(_BYTE *)(a1 + 98);
    }
    else
    {
      Srb[2] = 2;
      *(_WORD *)Srb = 88;
      *((_DWORD *)Srb + 3) = v17;
      Srb[8] = -1;
      *((_QWORD *)Srb + 3) = a3;
      *((_DWORD *)Srb + 4) = a4;
      *((_QWORD *)Srb + 6) = a2;
      *((_DWORD *)Srb + 5) = *(_DWORD *)(a1 + 1320);
      Srb[5] = *(_BYTE *)(a1 + 96);
      Srb[6] = *(_BYTE *)(a1 + 97);
      Srb[7] = *(_BYTE *)(a1 + 98);
    }
    v21 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v15, v14, &v24);
    v22 = v21;
    if ( v21 )
    {
      if ( *(_BYTE *)(v7 + 442) == 1 )
      {
        v12 = (_BYTE *)v15;
        *(_QWORD *)(v15 + 80) = v21;
      }
      else
      {
        *(_QWORD *)(v15 + 48) = v21;
      }
      Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v21);
      if ( Status >= 0 )
      {
        Status = v22->IoStatus.Status;
        if ( Status >= 0 )
        {
          if ( !a5 || (Status = a5(*(unsigned int *)(a3 + 20)), Status >= 0) )
          {
            Status = PortSrbTranslateSrbToNtStatus(*(_BYTE *)(v15 + 3));
          }
        }
      }
      StorFreeSynchronousScsiRequest(v22);
    }
    else
    {
      Status = -1073741801;
    }
    if ( *(_BYTE *)(v7 + 442) == 1 )
    {
      if ( !v12 )
      {
        v12 = (_BYTE *)v15;
      }
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 13) = 0LL;
    }
    else
    {
      *(_QWORD *)(v15 + 48) = 0LL;
      *(_QWORD *)(v15 + 56) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v15, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)Status;
}
