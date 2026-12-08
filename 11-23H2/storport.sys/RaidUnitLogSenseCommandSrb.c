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
  __int64 v14; // r8
  PVOID Pool; // r13
  char v16; // al
  __int64 v17; // rcx
  __int64 LockArray_high; // rdx
  _BYTE *v19; // r14
  _BYTE *v20; // r12
  __int64 v21; // rcx
  _BYTE *v22; // rcx
  _IRP *v23; // rax
  _IRP *v24; // rbp
  _DWORD *v25; // rcx
  unsigned int v26; // ecx
  __int64 v28; // [rsp+20h] [rbp-58h]
  _IO_STATUS_BLOCK v29; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 v30; // [rsp+80h] [rbp+8h]

  v28 = *(_QWORD *)(a1 + 24);
  v6 = v28;
  v9 = *(void **)(a1 + 8);
  v29 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Srb = RaidAllocateSrb(v9, 0, *(_BYTE *)(v28 + 442), 1);
  if ( !Srb )
  {
    return (unsigned int)-1073741801;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    v16 = *(_BYTE *)(v28 + 442);
    Srb[3] = 0;
    if ( v16 == 1 )
    {
      v10 = Srb;
      *((_DWORD *)Srb + 5) = 0;
      *((_DWORD *)Srb + 6) = 524626;
      if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
        && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v14 + 6080) + 8 * LockArray_high));
        v17 = **(_QWORD **)(*(_QWORD *)(v14 + 6080) + 8 * LockArray_high);
        *((_DWORD *)Srb + 11) = HIDWORD(v17);
      }
      else
      {
        LODWORD(v17) = -1;
      }
      v19 = a5;
      v20 = a6;
      *((_DWORD *)Srb + 8) = v17;
      v21 = *((unsigned int *)Srb + 13);
      *((_QWORD *)Srb + 8) = a6;
      *((_DWORD *)Srb + 15) = *a5;
      *((_QWORD *)Srb + 10) = a2;
      *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 1320);
      Srb[v21 + 8] = *(_BYTE *)(a1 + 96);
      Srb[v21 + 9] = *(_BYTE *)(a1 + 97);
      Srb[v21 + 10] = *(_BYTE *)(a1 + 98);
      v11 = &Srb[*((unsigned int *)Srb + 30)];
      *(_DWORD *)v11 = 64;
      v22 = v11 + 24;
      *((_DWORD *)v11 + 1) = 32;
      *((_WORD *)v11 + 4) = -256;
      *((_QWORD *)v11 + 2) = Pool;
      v11[10] = 10;
    }
    else
    {
      v19 = a5;
      v22 = Srb + 72;
      Srb[2] = 0;
      v20 = a6;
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
    *(_WORD *)(v22 + 5) = 0;
    v22[3] = a4;
    *v22 = 77;
    v22[2] = a3 & 0x3F;
    v22[8] = *v19;
    v22[7] = v19[1];
    v23 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), (unsigned __int64)Srb, v14, &v29);
    v24 = v23;
    if ( !v23 )
    {
      Status = -1073741801;
LABEL_30:
      ExFreePoolWithTag(Pool, 'NSaR');
      v6 = v28;
      goto LABEL_31;
    }
    Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v23);
    if ( Status >= 0 )
    {
      Status = v24->IoStatus.Status;
      if ( Status >= 0 )
      {
        Status = PortSrbTranslateSrbToNtStatus(Srb[3]);
      }
    }
    v25 = Srb + 16;
    if ( Status == -2147483643 )
    {
      if ( *v25 <= *(_DWORD *)v19 )
      {
        Status = 0;
        Srb[3] = 1;
      }
    }
    else if ( Status < 0 )
    {
LABEL_29:
      StorFreeSynchronousScsiRequest(v24);
      goto LABEL_30;
    }
    if ( *v25 >= 4u && (HIBYTE(v30) = v20[2], LOBYTE(v30) = v20[3], v26 = v30 + 4, (*v20 & 0x3F) == a3) )
    {
      if ( v26 < *(_DWORD *)v19 )
      {
        *(_DWORD *)v19 = v26;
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
