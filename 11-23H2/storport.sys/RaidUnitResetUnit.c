/*
 * XREFs of RaidUnitResetUnit
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     McTemplateK0quuu_EtwWriteTransfer
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 *     StorpAggregateHierarchicalResetLun
 */

__int64 __fastcall RaidUnitResetUnit(__int64 a1)
{
  __int64 v2; // r15
  int v3; // ebx
  void *v4; // rcx
  _BYTE *Srb; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rsi
  int Status; // r15d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 LockArray_high; // rdx
  unsigned int v13; // eax
  unsigned int v14; // eax
  _IRP *v15; // rax
  _IRP *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // di
  char v22; // r12
  __int64 v23; // rcx
  char v25; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v26; // [rsp+49h] [rbp-BFh] BYREF
  char v27; // [rsp+4Bh] [rbp-BDh] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh]
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v30[4]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  char *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  __int16 *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  char *v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  char *v44; // [rsp+F8h] [rbp-10h]
  __int64 v45; // [rsp+100h] [rbp-8h]
  _QWORD *v46; // [rsp+108h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+8h]

  *(_OWORD *)&v30[1] = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 96);
  v4 = *(void **)(a1 + 8);
  v28 = v3;
  Srb = RaidAllocateSrb(v4, 0x20u, *(_BYTE *)(v2 + 442), 0);
  v8 = (unsigned __int64)Srb;
  if ( Srb )
  {
    if ( *(_BYTE *)(v2 + 442) == 1 )
    {
      v10 = *((unsigned int *)Srb + 13);
      *((_DWORD *)Srb + 5) = 32;
      Srb[v10 + 8] = *(_BYTE *)(a1 + 96);
      Srb[v10 + 9] = *(_BYTE *)(a1 + 97);
      Srb[v10 + 10] = *(_BYTE *)(a1 + 98);
      *((_DWORD *)Srb + 6) = 524560;
      if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v10, v6, v7)
        && IsUniqueTaggingEnabled(*(_QWORD *)(a1 + 24)) )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v7 + 6080) + 8 * LockArray_high));
        v11 = **(_QWORD **)(*(_QWORD *)(v7 + 6080) + 8 * LockArray_high);
        *(_DWORD *)(v8 + 44) = HIDWORD(v11);
      }
      else
      {
        LODWORD(v11) = -1;
      }
      *(_DWORD *)(v8 + 32) = v11;
      *(_QWORD *)(v8 + 64) = 0LL;
      *(_DWORD *)(v8 + 60) = 0;
      *(_QWORD *)(v8 + 80) = 0LL;
      if ( *(_BYTE *)(a1 + 3280) )
      {
        v13 = *(_DWORD *)(a1 + 3300);
      }
      else
      {
        v13 = *(_DWORD *)(a1 + 1320);
        if ( v13 < 0x1E )
        {
          v13 = 30;
        }
      }
      *(_DWORD *)(v8 + 40) = v13;
    }
    else
    {
      Srb[2] = 32;
      *(_WORD *)Srb = 88;
      Srb[5] = *(_BYTE *)(a1 + 96);
      Srb[6] = *(_BYTE *)(a1 + 97);
      Srb[7] = *(_BYTE *)(a1 + 98);
      *(_QWORD *)(Srb + 12) = 524560LL;
      Srb[8] = -1;
      *((_QWORD *)Srb + 3) = 0LL;
      *((_QWORD *)Srb + 6) = 0LL;
      if ( *(_BYTE *)(a1 + 3280) )
      {
        v14 = *(_DWORD *)(a1 + 3300);
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 1320);
        if ( v14 < 0x1E )
        {
          v14 = 30;
        }
      }
      *(_DWORD *)(v8 + 20) = v14;
    }
    v15 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v8, v7, (_IO_STATUS_BLOCK *)&v30[1]);
    v16 = v15;
    if ( v15 )
    {
      Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v15);
      if ( Status >= 0 )
      {
        Status = v16->IoStatus.Status;
      }
      StorFreeSynchronousScsiRequest(v16);
      StorpAggregateHierarchicalResetLun(*(_QWORD *)(a1 + 24), *(_BYTE *)(v8 + 3), 0LL);
      v21 = BYTE2(v28);
      v22 = BYTE1(v28);
      if ( (unsigned int)dword_1C00930C8 > 5 )
      {
        v23 = *(_QWORD *)(a1 + 24);
        v33 = 16LL;
        v35 = 16LL;
        v32 = v23 + 5000;
        v34 = a1 + 2024;
        LODWORD(v29) = *(_DWORD *)(v23 + 56);
        v36 = &v29;
        v38 = &v25;
        v40 = &v26;
        v42 = (char *)&v26 + 1;
        v37 = 4LL;
        v25 = v3;
        v39 = 1LL;
        v26 = *(_WORD *)((char *)&v28 + 1);
        v41 = 1LL;
        v43 = 1LL;
        v27 = *(_BYTE *)(v8 + 3);
        v44 = &v27;
        v46 = v30;
        v45 = 1LL;
        v30[0] = v19;
        v47 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(v23, (unsigned __int8 *)dword_1C008526E, v19, v20, 0xAu, &v31);
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 1) != 0 )
      {
        McTemplateK0quuu_EtwWriteTransfer(v18, v17, v19, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL), v3, v22, v21);
      }
    }
    else
    {
      Status = -1073741801;
    }
    ExFreePoolWithTag((PVOID)v8, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)Status;
}
