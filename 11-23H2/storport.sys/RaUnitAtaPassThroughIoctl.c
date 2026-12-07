/*
 * XREFs of RaUnitAtaPassThroughIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     PortPassThroughBuildIrpEx
 *     PortPassThroughFreeIrpEx
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     RaUnitAtaPassThroughMarshalResults
 *     RaUnitAtaPassThroughValidateInput
 *     RaUnitSetAtaPassThroughCdb
 */

__int64 __fastcall RaUnitAtaPassThroughIoctl(__int64 a1, _IRP *a2, char a3)
{
  __int64 v3; // rax
  __int64 v6; // rcx
  _IRP *v8; // r15
  _BYTE *v9; // r12
  int Status; // edi
  _IRP *MasterIrp; // rdi
  _IRP *v12; // rbx
  _IRP *v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  __int64 MdlAddress_low; // r8
  __int64 v17; // rcx
  unsigned int v18; // eax
  KPROCESSOR_MODE RequestorMode; // al
  PIRP v20; // r13
  _BYTE *Srb; // rbx
  _BYTE *v22; // r15
  PVOID v23; // rdx
  char v24; // cl
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  _BYTE *v28; // rdx
  int v29; // ecx
  int v30; // ecx
  int MdlAddress; // eax
  _IRP *v32; // rcx
  _BYTE *v33; // rsi
  __int64 v34; // rcx
  __int64 AccessMode; // [rsp+20h] [rbp-69h]
  _BYTE *v38; // [rsp+58h] [rbp-31h]
  PVOID P[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v40; // [rsp+70h] [rbp-19h] BYREF
  __int128 v41; // [rsp+80h] [rbp-9h]
  __int128 v42; // [rsp+90h] [rbp+7h]

  v3 = *(_QWORD *)(a1 + 24);
  v38 = 0LL;
  P[0] = 0LL;
  v6 = *(_QWORD *)(v3 + 568);
  v8 = 0LL;
  v9 = 0LL;
  v40 = 0LL;
  LODWORD(v3) = *(_DWORD *)(v6 + 184);
  v41 = 0LL;
  v42 = 0LL;
  if ( (v3 & 2) != 0 || (*(_BYTE *)(a1 + 450) & 0x10) != 0 )
  {
    Status = RaUnitAtaPassThroughValidateInput(a1, a2, a3);
    if ( Status >= 0 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      v12 = MasterIrp;
      if ( IoIs32bitProcess(a2) )
      {
        v13 = a2->AssociatedIrp.MasterIrp;
        MasterIrp = (_IRP *)&v40;
        v14 = *(_OWORD *)&v13->Type;
        *((_QWORD *)&v42 + 1) = v13->ThreadListEntry.Flink;
        v15 = *(_QWORD *)&v13->Flags;
        *(_QWORD *)&v42 = v13->AssociatedIrp.MasterIrp;
        *((_QWORD *)&v41 + 1) = *(&v13->Flags + 1);
        v40 = v14;
        *(_QWORD *)&v41 = v15;
      }
      if ( DisableIEEE1667 && ((*((_BYTE *)&MasterIrp->Size + 4) - 92) & 0xFD) == 0 && LOBYTE(MasterIrp->Type) == 0xEE )
      {
        Status = -1073741637;
      }
      else
      {
        MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
        if ( !(_DWORD)MdlAddress_low )
        {
          goto LABEL_22;
        }
        v8 = MasterIrp->AssociatedIrp.MasterIrp;
        if ( !a3 )
        {
          v8 = (_IRP *)((char *)v8 + (_QWORD)v12);
        }
        v17 = *(_QWORD *)(a1 + 24);
        if ( *(_BYTE *)(v17 + 4306) )
        {
          v18 = *(_DWORD *)(v17 + 772);
          if ( *(_DWORD *)(v17 + 372) < v18 )
          {
            v18 = *(_DWORD *)(v17 + 372);
          }
        }
        else
        {
          v18 = *(_DWORD *)(v17 + 372);
        }
        if ( (unsigned int)MdlAddress_low > *(_DWORD *)(v17 + 368)
          || (unsigned int)((MdlAddress_low + (unsigned __int64)((unsigned __int16)v8 & 0xFFF) + 4095) >> 12) > v18 )
        {
          Status = -1073741811;
        }
        else
        {
LABEL_22:
          if ( a3 )
          {
            RequestorMode = a2->RequestorMode;
          }
          else
          {
            RequestorMode = 0;
          }
          v20 = PortPassThroughBuildIrpEx(
                  *(_QWORD *)(a1 + 8),
                  v8,
                  MdlAddress_low,
                  MasterIrp->Size & 2,
                  RequestorMode,
                  a2,
                  0,
                  0LL,
                  0,
                  0LL);
          if ( v20 )
          {
            Srb = RaidAllocateSrb(*(void **)(a1 + 8), 0, *(_BYTE *)(*(_QWORD *)(a1 + 24) + 442LL), 1);
            if ( Srb )
            {
              P[0] = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x4FuLL, 0x4E536152u, *(void **)(a1 + 8));
              v23 = P[0];
              if ( P[0] )
              {
                v24 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 442LL);
                Srb[3] = 0;
                if ( v24 == 1 )
                {
                  v25 = *((_DWORD *)Srb + 6);
                  *((_DWORD *)Srb + 5) = 0;
                  v38 = Srb;
                  if ( (MasterIrp->Size & 2) != 0 )
                  {
                    v25 |= 0x40u;
                    *((_DWORD *)Srb + 6) = v25;
                  }
                  if ( (MasterIrp->Size & 4) != 0 )
                  {
                    v25 |= 0x80u;
                  }
                  v26 = v25 | 0x100;
                  *((_DWORD *)Srb + 6) = v26;
                  if ( (*(_BYTE *)(a1 + 449) & 0x10) == 0 )
                  {
                    *((_DWORD *)Srb + 6) = v26 | 0x80000;
                  }
                  v27 = *((unsigned int *)Srb + 13);
                  *((_DWORD *)Srb + 15) = MasterIrp->MdlAddress;
                  *((_QWORD *)Srb + 8) = v8;
                  *((_QWORD *)Srb + 10) = v20;
                  *((_DWORD *)Srb + 10) = HIDWORD(MasterIrp->MdlAddress);
                  Srb[v27 + 8] = *((_BYTE *)&MasterIrp->Size + 2);
                  Srb[v27 + 9] = *((_BYTE *)&MasterIrp->Size + 3);
                  Srb[v27 + 10] = *((_BYTE *)&MasterIrp->Size + 4);
                  v9 = &Srb[*((unsigned int *)Srb + 30)];
                  *((_QWORD *)v9 + 2) = v23;
                  v28 = v9 + 24;
                  *(_DWORD *)v9 = 64;
                  *((_DWORD *)v9 + 1) = 32;
                  *(_WORD *)(v9 + 9) = 4175;
                }
                else
                {
                  v29 = *((_DWORD *)Srb + 3);
                  *(_WORD *)Srb = 88;
                  Srb[2] = 0;
                  Srb[5] = *((_BYTE *)&MasterIrp->Size + 2);
                  Srb[6] = *((_BYTE *)&MasterIrp->Size + 3);
                  Srb[7] = *((_BYTE *)&MasterIrp->Size + 4);
                  Srb[10] = 16;
                  if ( (MasterIrp->Size & 2) != 0 )
                  {
                    v29 |= 0x40u;
                    *((_DWORD *)Srb + 3) = v29;
                  }
                  if ( (MasterIrp->Size & 4) != 0 )
                  {
                    v29 |= 0x80u;
                  }
                  v30 = v29 | 0x100;
                  *((_DWORD *)Srb + 3) = v30;
                  if ( (*(_BYTE *)(a1 + 449) & 0x10) == 0 )
                  {
                    *((_DWORD *)Srb + 3) = v30 | 0x80000;
                  }
                  MdlAddress = (int)MasterIrp->MdlAddress;
                  *((_QWORD *)Srb + 4) = v23;
                  v28 = Srb + 72;
                  *((_DWORD *)Srb + 4) = MdlAddress;
                  *((_QWORD *)Srb + 3) = v8;
                  Srb[11] = 79;
                  *((_QWORD *)Srb + 6) = v20;
                  *((_DWORD *)Srb + 5) = HIDWORD(MasterIrp->MdlAddress);
                }
                v22 = v38;
                RaUnitSetAtaPassThroughCdb((__int64)MasterIrp, v28);
                v20->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)Srb;
                RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v20);
                RaUnitAtaPassThroughMarshalResults(
                  (__int64)Srb,
                  (unsigned __int16 *)MasterIrp,
                  a3,
                  (__int64)&a2->IoStatus);
                if ( IoIs32bitProcess(a2) )
                {
                  v32 = a2->AssociatedIrp.MasterIrp;
                  *(_OWORD *)&v32->Type = *(_OWORD *)&MasterIrp->Type;
                  *(_QWORD *)&v32->Flags = *(_QWORD *)&MasterIrp->Flags;
                  v32->ThreadListEntry.Flink = MasterIrp->ThreadListEntry.Blink;
                  v32->AssociatedIrp.MasterIrp = (_IRP *)MasterIrp->ThreadListEntry.Flink;
                }
                Status = a2->IoStatus.Status;
              }
              else
              {
                Status = -1073741801;
                v22 = 0LL;
              }
            }
            else
            {
              Status = -1073741801;
              v22 = 0LL;
            }
            v33 = Srb;
            PortPassThroughFreeIrpEx(v20);
            if ( Srb )
            {
              if ( P[0] )
              {
                ExFreePoolWithTag(P[0], 'NSaR');
              }
              if ( Srb[2] == 40 )
              {
                if ( v38 )
                {
                  v33 = v22;
                }
                if ( v9 )
                {
                  *((_QWORD *)v9 + 2) = 0LL;
                }
                *((_QWORD *)v33 + 10) = 0LL;
                *((_QWORD *)v33 + 13) = 0LL;
              }
              else
              {
                *((_QWORD *)Srb + 4) = 0LL;
                *((_QWORD *)Srb + 6) = 0LL;
                *((_QWORD *)Srb + 7) = 0LL;
              }
              ExFreePoolWithTag(Srb, 'rSaR');
            }
          }
          else
          {
            Status = -1073741801;
          }
        }
      }
    }
  }
  else
  {
    Status = -1073741808;
  }
  if ( StorEtwLoggingEnabled )
  {
    *(_OWORD *)P = 0LL;
    IoGetActivityIdIrp(a2, (LPGUID)P);
    if ( (byte_1C0093A02 & 8) != 0 )
    {
      LODWORD(AccessMode) = Status;
      McTemplateK0pd_EtwWriteTransfer(v34, &EventNonReadWriteRequestComplete, (const GUID *)P, a2, AccessMode);
    }
  }
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  return (unsigned int)Status;
}
