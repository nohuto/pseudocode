/*
 * XREFs of RaidUnitResetTarget
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     McTemplateK0quu_EtwWriteTransfer
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 *     StorpAggregateHierarchicalResetTarget
 */

__int64 __fastcall RaidUnitResetTarget(__int64 a1)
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
  __int64 v22; // rcx
  char v24; // [rsp+38h] [rbp-89h] BYREF
  char v25; // [rsp+39h] [rbp-88h] BYREF
  char v26; // [rsp+3Ah] [rbp-87h] BYREF
  int v27; // [rsp+3Ch] [rbp-85h]
  int v28; // [rsp+40h] [rbp-81h] BYREF
  __int64 v29; // [rsp+48h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK v30; // [rsp+50h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+68h] [rbp-59h] BYREF
  __int64 v32; // [rsp+88h] [rbp-39h]
  __int64 v33; // [rsp+90h] [rbp-31h]
  int *v34; // [rsp+98h] [rbp-29h]
  __int64 v35; // [rsp+A0h] [rbp-21h]
  char *v36; // [rsp+A8h] [rbp-19h]
  __int64 v37; // [rsp+B0h] [rbp-11h]
  char *v38; // [rsp+B8h] [rbp-9h]
  __int64 v39; // [rsp+C0h] [rbp-1h]
  char *v40; // [rsp+C8h] [rbp+7h]
  __int64 v41; // [rsp+D0h] [rbp+Fh]
  __int64 *v42; // [rsp+D8h] [rbp+17h]
  __int64 v43; // [rsp+E0h] [rbp+1Fh]

  v30 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 96);
  v4 = *(void **)(a1 + 8);
  v27 = v3;
  Srb = RaidAllocateSrb(v4, 0x13u, *(_BYTE *)(v2 + 442), 0);
  v8 = (unsigned __int64)Srb;
  if ( Srb )
  {
    if ( *(_BYTE *)(v2 + 442) == 1 )
    {
      v10 = *((unsigned int *)Srb + 13);
      *((_DWORD *)Srb + 5) = 19;
      Srb[v10 + 8] = *(_BYTE *)(a1 + 96);
      Srb[v10 + 9] = *(_BYTE *)(a1 + 97);
      Srb[v10 + 10] = 0;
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
      Srb[2] = 19;
      *(_WORD *)Srb = 88;
      Srb[5] = *(_BYTE *)(a1 + 96);
      Srb[6] = *(_BYTE *)(a1 + 97);
      *(_WORD *)(Srb + 7) = -256;
      *(_QWORD *)(Srb + 12) = 524560LL;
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
    v15 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v8, v7, &v30);
    v16 = v15;
    if ( v15 )
    {
      Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v15);
      if ( Status >= 0 )
      {
        Status = v16->IoStatus.Status;
      }
      StorFreeSynchronousScsiRequest(v16);
      StorpAggregateHierarchicalResetTarget(*(_QWORD *)(a1 + 24), *(_BYTE *)(v8 + 3), 0LL);
      v21 = BYTE1(v27);
      if ( (unsigned int)dword_1C00930C8 > 5 )
      {
        v22 = *(_QWORD *)(a1 + 24);
        v33 = 16LL;
        v32 = v22 + 5000;
        v28 = *(_DWORD *)(v22 + 56);
        v34 = &v28;
        v36 = &v24;
        v38 = &v25;
        v35 = 4LL;
        v24 = v3;
        v37 = 1LL;
        v25 = BYTE1(v27);
        v39 = 1LL;
        v26 = *(_BYTE *)(v8 + 3);
        v40 = &v26;
        v42 = &v29;
        v41 = 1LL;
        v29 = v19;
        v43 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(8LL, (unsigned __int8 *)dword_1C00851FC, v19, v20, 8u, &v31);
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 1) != 0 )
      {
        McTemplateK0quu_EtwWriteTransfer(v18, v17, v19, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL), v3, v21);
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
