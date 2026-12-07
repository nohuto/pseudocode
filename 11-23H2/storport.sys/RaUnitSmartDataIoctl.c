/*
 * XREFs of RaUnitSmartDataIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     memset_0
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidCompleteRequestEx
 *     RaSendIrpSynchronous
 *     RaUnitBuildSrbForSmartReadData
 *     RaUnitBuildSrbForSmartReturnStatus
 *     RaUnitSmartReturnStatus
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaUnitSmartDataIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  signed int Status; // edi
  char *v4; // r14
  int v6; // ecx
  _IRP *MasterIrp; // r15
  unsigned int Length; // r9d
  _OWORD *v10; // rcx
  __int64 v11; // r9
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  unsigned __int64 v14; // rsi
  char *Pool; // rax
  __int64 v16; // r12
  _BYTE *Srb; // rbp
  char v18; // al
  __int64 v19; // r8
  _IRP *v20; // rax
  int v21; // eax
  _IRP *v22; // r10
  _OWORD *v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // r9
  _OWORD *v26; // rax
  _OWORD *v27; // r15
  __int64 v28; // rcx
  __int128 v29; // xmm1
  bool v30; // cf
  _OWORD *v31; // r14
  __int128 v32; // xmm1
  _IRP *v33; // rcx
  int v35; // [rsp+20h] [rbp-88h]
  int v36; // [rsp+20h] [rbp-88h]
  int v37; // [rsp+30h] [rbp-78h]
  PVOID v38; // [rsp+40h] [rbp-68h]
  _IO_STATUS_BLOCK v39; // [rsp+48h] [rbp-60h] BYREF
  char v40; // [rsp+B0h] [rbp+8h] BYREF
  PIRP v41; // [rsp+B8h] [rbp+10h]
  PIRP Irp; // [rsp+C0h] [rbp+18h]
  PVOID P; // [rsp+C8h] [rbp+20h]

  v41 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = 0;
  v4 = *(char **)(a1 + 3336);
  v6 = *(_DWORD *)(a1 + 3344);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v39 = 0LL;
  v40 = 0;
  if ( (((v6 - 8) & 0xFFFFFFFD) != 0 || (*(_BYTE *)(a1 + 450) & 0x10) == 0) && v6 != 11 )
  {
    Status = -1073741637;
LABEL_54:
    v14 = 0LL;
    goto LABEL_55;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0xC )
  {
    goto LABEL_53;
  }
  if ( Length < 0x20C )
  {
    Status = -1073741789;
    goto LABEL_54;
  }
  if ( !MasterIrp
    || *(_DWORD *)&MasterIrp->Type != 12
    || *(_DWORD *)(&MasterIrp->Size + 1) != 12
    || LODWORD(MasterIrp->MdlAddress) > 1 )
  {
LABEL_53:
    Status = -1073741811;
    goto LABEL_54;
  }
  if ( ((__int64)MasterIrp->MdlAddress & 1) != 0 )
  {
    if ( v4 )
    {
      goto LABEL_22;
    }
    goto LABEL_20;
  }
  if ( !v4 )
  {
LABEL_20:
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x210uLL, 0x54536152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 3336) = Pool;
    v4 = Pool;
    if ( !Pool )
    {
      Status = -1073741670;
      goto LABEL_54;
    }
    goto LABEL_22;
  }
  if ( (*((_DWORD *)v4 + 130) & 1) != 0
    && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)v4 < 0x430E23400uLL )
  {
    *(_DWORD *)&MasterIrp->Type = 524;
    v10 = v4 + 8;
    *(_DWORD *)(&MasterIrp->Size + 1) = 524;
    v11 = 4LL;
    LOBYTE(MasterIrp->MdlAddress) = (*((_DWORD *)v4 + 130) & 2) != 0;
    v12 = (_OWORD *)((char *)&MasterIrp->MdlAddress + 1);
    do
    {
      *v12 = *v10;
      v12[1] = v10[1];
      v12[2] = v10[2];
      v12[3] = v10[3];
      v12[4] = v10[4];
      v12[5] = v10[5];
      v12[6] = v10[6];
      v12 += 8;
      v13 = v10[7];
      v10 += 8;
      *(v12 - 1) = v13;
      --v11;
    }
    while ( v11 );
    *((_DWORD *)v4 + 130) |= 1u;
    v14 = 524LL;
    *(_QWORD *)v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    goto LABEL_55;
  }
LABEL_22:
  v16 = *(_QWORD *)(a1 + 24);
  Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0, *(_BYTE *)(v16 + 442), 1);
  if ( !Srb )
  {
    Status = -1073741801;
    goto LABEL_54;
  }
  P = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x72536152u, *(void **)(a1 + 8));
  if ( P )
  {
    v38 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *(void **)(a1 + 8));
    if ( !v38 )
    {
      Status = -1073741801;
LABEL_28:
      v14 = 0LL;
      goto LABEL_29;
    }
    RaUnitBuildSrbForSmartReturnStatus(a1, (__int64)a2, (__int64)Srb, (__int64)v38, v35, *(_BYTE *)(v16 + 442));
    Status = RaUnitSmartReturnStatus(a1, (unsigned __int64)Srb, (__int64)&v40);
    if ( Status < 0 )
    {
      goto LABEL_28;
    }
    v18 = v40;
    v14 = 9LL;
    *(_DWORD *)&MasterIrp->Type = 524;
    *(_DWORD *)(&MasterIrp->Size + 1) = 9;
    LOBYTE(MasterIrp->MdlAddress) = v18;
    memset_0(v38, 0, 0xFFuLL);
    RaUnitBuildSrbForSmartReadData(
      a1,
      (__int64)v41,
      (__int64)Srb,
      (__int64)P,
      v36,
      (__int64)v38,
      v37,
      *(_BYTE *)(v16 + 442));
    v20 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), (unsigned __int64)Srb, v19, &v39);
    Irp = v20;
    if ( !v20 )
    {
      Status = -1073741801;
      goto LABEL_29;
    }
    v21 = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v20);
    v22 = Irp;
    Status = v21;
    if ( v21 >= 0 )
    {
      Status = Irp->IoStatus.Status;
      if ( Status < 0 )
      {
LABEL_50:
        StorFreeSynchronousScsiRequest(v22);
LABEL_29:
        ExFreePoolWithTag(P, 'rSaR');
        if ( v38 )
        {
          ExFreePoolWithTag(v38, 'NSaR');
        }
        goto LABEL_31;
      }
      Status = PortSrbTranslateSrbToNtStatus(Srb[3]);
    }
    if ( Status >= 0 )
    {
      if ( Srb[2] == 40 )
      {
        v23 = (_OWORD *)*((_QWORD *)Srb + 8);
        v24 = *((_DWORD *)Srb + 15);
      }
      else
      {
        v23 = (_OWORD *)*((_QWORD *)Srb + 3);
        v24 = *((_DWORD *)Srb + 4);
      }
      if ( v24 >= 0x200 )
      {
        v25 = 4LL;
        *(_DWORD *)(&MasterIrp->Size + 1) = 524;
        v26 = v23;
        v27 = (_OWORD *)((char *)&MasterIrp->MdlAddress + 1);
        v28 = 4LL;
        do
        {
          *v27 = *v26;
          v27[1] = v26[1];
          v27[2] = v26[2];
          v27[3] = v26[3];
          v27[4] = v26[4];
          v27[5] = v26[5];
          v27[6] = v26[6];
          v27 += 8;
          v29 = v26[7];
          v26 += 8;
          *(v27 - 1) = v29;
          --v28;
        }
        while ( v28 );
        v30 = v40 != 0;
        *(_QWORD *)v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)v4 + 130) = (v30 ? 2 : 0) | *((_DWORD *)v4 + 130) & 0xFFFFFFFD | 1;
        v31 = v4 + 8;
        do
        {
          *v31 = *v23;
          v31[1] = v23[1];
          v31[2] = v23[2];
          v31[3] = v23[3];
          v31[4] = v23[4];
          v31[5] = v23[5];
          v31[6] = v23[6];
          v31 += 8;
          v32 = v23[7];
          v23 += 8;
          *(v31 - 1) = v32;
          --v25;
        }
        while ( v25 );
        v14 = 524LL;
      }
      else
      {
        Status = -1073741823;
      }
    }
    goto LABEL_50;
  }
  Status = -1073741801;
  v14 = 0LL;
LABEL_31:
  if ( *(_BYTE *)(v16 + 442) == 1 )
  {
    *((_QWORD *)Srb + 10) = 0LL;
    *((_QWORD *)Srb + 13) = 0LL;
  }
  else
  {
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
    *((_QWORD *)Srb + 4) = 0LL;
  }
  ExFreePoolWithTag(Srb, 'rSaR');
LABEL_55:
  v33 = v41;
  v41->IoStatus.Information = v14;
  return RaidCompleteRequestEx(v33, 0, Status);
}
