/*
 * XREFs of RaidUnitLogSenseCommandSrb
 * Callers:
 *     RaidUnitLogSenseTemperatureSrb
 *     StorpTelemetrySendUnitScsiDiagnostics
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitLogSenseCommandSrb(__int64 a1, __int64 a2, char a3, char a4, _DWORD *a5, _BYTE *a6)
{
  __int64 v6; // r14
  void *v9; // rcx
  _BYTE *v10; // rsi
  _BYTE *v11; // r15
  _BYTE *Srb; // rdi
  int Status; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  PVOID Pool; // r13
  char v17; // al
  __int64 v18; // rcx
  __int64 LockArray_high; // rdx
  _BYTE *v20; // r14
  _BYTE *v21; // r12
  __int64 v22; // rcx
  _BYTE *v23; // rcx
  _IRP *v24; // rax
  _IRP *v25; // rbp
  _DWORD *v26; // rcx
  unsigned int v27; // ecx
  __int64 v29; // [rsp+20h] [rbp-58h]
  _IO_STATUS_BLOCK v30; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 v31; // [rsp+80h] [rbp+8h]

  v29 = *(_QWORD *)(a1 + 24);
  v6 = v29;
  v9 = *(void **)(a1 + 8);
  v30 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Srb = RaidAllocateSrb(v9, 0, *(_BYTE *)(v29 + 442), 1);
  if ( !Srb )
  {
    return (unsigned int)-1073741801;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    v17 = *(_BYTE *)(v29 + 442);
    Srb[3] = 0;
    if ( v17 == 1 )
    {
      v10 = Srb;
      *((_DWORD *)Srb + 5) = 0;
      *((_DWORD *)Srb + 6) = 524626;
      if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v14, 32LL, v15)
        && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v15 + 6080) + 8 * LockArray_high));
        v18 = **(_QWORD **)(*(_QWORD *)(v15 + 6080) + 8 * LockArray_high);
        *((_DWORD *)Srb + 11) = HIDWORD(v18);
      }
      else
      {
        LODWORD(v18) = -1;
      }
      v20 = a5;
      v21 = a6;
      *((_DWORD *)Srb + 8) = v18;
      v22 = *((unsigned int *)Srb + 13);
      *((_QWORD *)Srb + 8) = a6;
      *((_DWORD *)Srb + 15) = *a5;
      *((_QWORD *)Srb + 10) = a2;
      *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 1320);
      Srb[v22 + 8] = *(_BYTE *)(a1 + 96);
      Srb[v22 + 9] = *(_BYTE *)(a1 + 97);
      Srb[v22 + 10] = *(_BYTE *)(a1 + 98);
      v11 = &Srb[*((unsigned int *)Srb + 30)];
      *(_DWORD *)v11 = 64;
      v23 = v11 + 24;
      *((_DWORD *)v11 + 1) = 32;
      *((_WORD *)v11 + 4) = -256;
      *((_QWORD *)v11 + 2) = Pool;
      v11[10] = 10;
    }
    else
    {
      v20 = a5;
      v23 = Srb + 72;
      Srb[2] = 0;
      v21 = a6;
      *(_WORD *)Srb = 88;
      *((_DWORD *)Srb + 3) = 524626;
      Srb[5] = *(_BYTE *)(a1 + 96);
      Srb[6] = *(_BYTE *)(a1 + 97);
      Srb[7] = *(_BYTE *)(a1 + 98);
      Srb[8] = -1;
      *((_QWORD *)Srb + 3) = a6;
      *((_DWORD *)Srb + 4) = *a5;
      *((_QWORD *)Srb + 6) = a2;
      *((_DWORD *)Srb + 5) = *(_DWORD *)(a1 + 1320);
      *((_WORD *)Srb + 5) = -246;
      *((_QWORD *)Srb + 4) = Pool;
    }
    if ( Srb[2] == 40 )
    {
      *((_WORD *)Srb + 19) = 32;
    }
    else
    {
      Srb[9] = 32;
    }
    *(_WORD *)(v23 + 5) = 0;
    v23[3] = a4;
    *v23 = 77;
    v23[2] = a3 & 0x3F;
    v23[8] = *v20;
    v23[7] = v20[1];
    v24 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), (unsigned __int64)Srb, v15, &v30);
    v25 = v24;
    if ( !v24 )
    {
      Status = -1073741801;
LABEL_30:
      ExFreePoolWithTag(Pool, 'NSaR');
      v6 = v29;
      goto LABEL_31;
    }
    Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v24);
    if ( Status >= 0 )
    {
      Status = v25->IoStatus.Status;
      if ( Status >= 0 )
      {
        Status = PortSrbTranslateSrbToNtStatus(Srb[3]);
      }
    }
    v26 = Srb + 16;
    if ( Status == -2147483643 )
    {
      if ( *v26 <= *(_DWORD *)v20 )
      {
        Status = 0;
        Srb[3] = 1;
      }
    }
    else if ( Status < 0 )
    {
LABEL_29:
      StorFreeSynchronousScsiRequest(v25);
      goto LABEL_30;
    }
    if ( *v26 >= 4u && (HIBYTE(v31) = v21[2], LOBYTE(v31) = v21[3], v27 = v31 + 4, (*v21 & 0x3F) == a3) )
    {
      if ( v27 < *(_DWORD *)v20 )
      {
        *(_DWORD *)v20 = v27;
      }
    }
    else
    {
      Status = -1073741668;
    }
    goto LABEL_29;
  }
  Status = -1073741801;
LABEL_31:
  if ( *(_BYTE *)(v6 + 442) == 1 )
  {
    if ( !v10 )
    {
      v10 = Srb;
    }
    *((_QWORD *)v10 + 10) = 0LL;
    *((_QWORD *)v10 + 13) = 0LL;
    if ( v11 )
    {
      *((_QWORD *)v11 + 2) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
    *((_QWORD *)Srb + 4) = 0LL;
  }
  ExFreePoolWithTag(Srb, 'rSaR');
  return (unsigned int)Status;
}
