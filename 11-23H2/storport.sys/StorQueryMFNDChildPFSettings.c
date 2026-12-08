/*
 * XREFs of StorQueryMFNDChildPFSettings
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryChildPFSettings
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFSettings(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IRP *MasterIrp; // rbx
  size_t Length; // r12
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  unsigned __int8 *Pool; // rax
  unsigned __int8 *v11; // rdi
  int Flags_low; // ecx
  int v13; // r14d
  unsigned __int8 v14; // cl
  int v15; // eax
  $BB3B86D8050253E2C044819F70F3D53F v16; // xmm0
  char v18; // [rsp+28h] [rbp-51h]
  _OWORD v19[2]; // [rsp+60h] [rbp-19h] BYREF
  int v20; // [rsp+88h] [rbp+Fh]
  unsigned int v21; // [rsp+9Ch] [rbp+23h]
  int v22; // [rsp+E0h] [rbp+67h] BYREF
  int v23; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v24; // [rsp+F0h] [rbp+77h]

  v24 = a3;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  memset_0(v19, 0, 0x40uLL);
  v8 = 0LL;
  v9 = 0;
  v23 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v22 = -1073741637;
    goto LABEL_32;
  }
  if ( *(_DWORD *)(a1 + 5964) != 1 )
  {
    v22 = -1073741436;
    goto LABEL_32;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v22 = -1073741585;
    goto LABEL_32;
  }
  if ( LOWORD(MasterIrp->MdlAddress) == 1
    && HIDWORD(MasterIrp->MdlAddress) >= 0x10
    && (unsigned __int16)(LOWORD(MasterIrp->Flags) - 1) <= 0xFFFDu )
  {
    if ( !MasterIrp || Length < 0x70 )
    {
      v22 = -1073741789;
      goto LABEL_32;
    }
    Pool = (unsigned __int8 *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x108uLL, 0x464D6152u, *(void **)(a1 + 8));
    v11 = Pool;
    if ( !Pool )
    {
      v22 = -1073741670;
      goto LABEL_32;
    }
    Flags_low = LOWORD(MasterIrp->Flags);
    LOBYTE(v21) = 2;
    LODWORD(v19[0]) = v19[0] & 0xFFFFFF00 | 0xD2;
    v20 = 66;
    v21 = v21 & 0xFF0000FF | (Flags_low << 8);
    v22 = StorSendMFNDCommand(a1, Pool, 0LL, 0x108u, v19, v18, 2u, 0, 0, 0LL, &v23);
    v13 = v22;
    if ( v22 >= 0 )
    {
      memset_0(MasterIrp, 0, Length);
      if ( *(_WORD *)v11 )
      {
        *(_DWORD *)&MasterIrp->Type = 7340033;
        if ( (v11[36] & 1) != 0 )
        {
          *(&MasterIrp->Size + 1) |= 1u;
          *(&MasterIrp->Size + 2) = *((_WORD *)v11 + 19);
          LOWORD(MasterIrp->MdlAddress) = *((_WORD *)v11 + 20);
          WORD1(MasterIrp->MdlAddress) = v11[42];
          MasterIrp->Flags = *((_DWORD *)v11 + 12);
          *(&MasterIrp->Flags + 1) = *((_DWORD *)v11 + 14);
          MasterIrp->AssociatedIrp.IrpCount = *((_DWORD *)v11 + 16);
          HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = *((_DWORD *)v11 + 18);
        }
        if ( (v11[36] & 2) != 0 )
        {
          *(&MasterIrp->Size + 1) |= 2u;
          LODWORD(MasterIrp->ThreadListEntry.Flink) = 3670017;
          v14 = v11[136];
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              HIDWORD(MasterIrp->ThreadListEntry.Flink) = 2;
            }
            else
            {
              v15 = 0;
              if ( v14 == 2 )
              {
                v15 = 3;
              }
              HIDWORD(MasterIrp->ThreadListEntry.Flink) = v15;
            }
          }
          else
          {
            HIDWORD(MasterIrp->ThreadListEntry.Flink) = 1;
          }
          LOBYTE(MasterIrp->ThreadListEntry.Blink) = v11[137];
          BYTE1(MasterIrp->ThreadListEntry.Blink) = v11[138];
          HIDWORD(MasterIrp->ThreadListEntry.Blink) = *((_DWORD *)v11 + 35);
          MasterIrp->IoStatus.Status = *((_DWORD *)v11 + 36);
          HIDWORD(MasterIrp->IoStatus.Pointer) = *((_DWORD *)v11 + 37);
          LODWORD(MasterIrp->IoStatus.Information) = *((_DWORD *)v11 + 38);
          HIDWORD(MasterIrp->IoStatus.Information) = *((_DWORD *)v11 + 39);
          *(_DWORD *)&MasterIrp->RequestorMode = *((_DWORD *)v11 + 40);
          *(_DWORD *)&MasterIrp->Cancel = *((_DWORD *)v11 + 41);
          LODWORD(MasterIrp->UserIosb) = *((_DWORD *)v11 + 42);
        }
        v16 = *($BB3B86D8050253E2C044819F70F3D53F *)(v11 + 120);
        *v24 = 112LL;
        MasterIrp->Overlay = v16;
      }
    }
    ExFreePoolWithTag(v11, 'FMaR');
    v9 = v23;
  }
  else
  {
    v13 = -1073741811;
    v22 = -1073741811;
  }
  if ( v13 >= 0 )
  {
LABEL_33:
    v8 = (__int64)MasterIrp;
    goto LABEL_34;
  }
LABEL_32:
  StorMapMFNDErrorToNtStatus(v9, &v22);
  v13 = v22;
  if ( v22 >= 0 )
  {
    goto LABEL_33;
  }
LABEL_34:
  StorLogMFNDQueryChildPFSettings(a1, v8, v9, v13);
  return (unsigned int)v13;
}
