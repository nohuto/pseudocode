/*
 * XREFs of StorQueryMFNDChildPFQueuesState
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryCCQueuesState
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorQueryMFNDChildPFQueuesState(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned __int16 v4; // bx
  _IRP *MasterIrp; // rdi
  unsigned __int16 *p_MdlAddress; // r15
  size_t Length; // r14
  unsigned __int16 v9; // r12
  ULONG v10; // r12d
  _QWORD *Pool; // rax
  _QWORD *v12; // r14
  int v13; // eax
  int v14; // esi
  unsigned int v15; // r12d
  int v16; // ecx
  int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // r8
  char v24; // [rsp+28h] [rbp-71h]
  int v25; // [rsp+60h] [rbp-39h] BYREF
  int v26; // [rsp+64h] [rbp-35h]
  size_t Size; // [rsp+68h] [rbp-31h]
  _OWORD v28[2]; // [rsp+70h] [rbp-29h] BYREF
  ULONG v29; // [rsp+98h] [rbp-1h]
  unsigned int v30; // [rsp+ACh] [rbp+13h]
  char v31; // [rsp+100h] [rbp+67h]
  int v32; // [rsp+108h] [rbp+6Fh] BYREF
  _QWORD *v33; // [rsp+110h] [rbp+77h]
  int v34; // [rsp+118h] [rbp+7Fh]

  v33 = a3;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LOBYTE(v4) = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  p_MdlAddress = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Size = Length;
  memset_0(v28, 0, 0x40uLL);
  v9 = 0;
  v34 = 0;
  v25 = 0;
  v31 = 0;
  *v33 = 0LL;
  v26 = 0;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v32 = -1073741637;
LABEL_41:
    StorMapMFNDErrorToNtStatus(v9, &v32);
    v14 = v32;
    goto LABEL_42;
  }
  if ( *(_DWORD *)(a1 + 5964) != 1 )
  {
    v32 = -1073741436;
    goto LABEL_41;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v32 = -1073741585;
    goto LABEL_41;
  }
  p_MdlAddress = (unsigned __int16 *)&MasterIrp->MdlAddress;
  if ( LOWORD(MasterIrp->MdlAddress) == 1
    && HIDWORD(MasterIrp->MdlAddress) >= 0x10
    && (unsigned __int16)(LOWORD(MasterIrp->Flags) - 1) <= 0xFFFDu )
  {
    if ( !MasterIrp || Length < 8 )
    {
      v32 = -1073741584;
      goto LABEL_41;
    }
    if ( *(_DWORD *)(a1 + 5960) != 1 )
    {
      v32 = StorSetMFNDOperationPrivilege(a1, 1);
      if ( v32 < 0 )
      {
        goto LABEL_41;
      }
      v31 = 1;
    }
    v10 = 4096;
    while ( 1 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x464D6152u, *(void **)(a1 + 8));
      v12 = Pool;
      if ( !Pool )
      {
        break;
      }
      LOBYTE(v30) = 12;
      LODWORD(v28[0]) = v28[0] & 0xFFFFFF00 | 0xD2;
      v29 = v10 >> 2;
      v30 = v30 & 0xFF0000FF | (LOWORD(MasterIrp->Flags) << 8);
      v13 = StorSendMFNDCommand(a1, Pool, 0LL, v10, v28, v24, 2u, 0, 0, 0LL, &v25);
      v9 = v25;
      v14 = v13;
      v32 = v13;
      v34 = v25;
      if ( v13 >= 0 )
      {
        v15 = 24 * (*((unsigned __int16 *)v12 + 2) + *((unsigned __int16 *)v12 + 3)) + 44;
        memset_0(MasterIrp, 0, Size);
        MasterIrp->Type = 1;
        if ( Size >= v15 )
        {
          v16 = *((unsigned __int16 *)v12 + 2);
          *p_MdlAddress = v16;
          v17 = *((unsigned __int16 *)v12 + 3);
          WORD1(MasterIrp->MdlAddress) = v17;
          *(_MDL **)((char *)&MasterIrp->MdlAddress + 4) = (_MDL *)v12[1];
          *(_QWORD *)(&MasterIrp->Flags + 1) = v12[2];
          WORD2(MasterIrp->AssociatedIrp.SystemBuffer) = *((_WORD *)v12 + 12);
          HIWORD(MasterIrp->AssociatedIrp.SystemBuffer) = *((_WORD *)v12 + 13);
          LOWORD(MasterIrp->ThreadListEntry.Flink) = *((_WORD *)v12 + 14);
          WORD1(MasterIrp->ThreadListEntry.Flink) = *((_WORD *)v12 + 15);
          if ( (v12[4] & 1) != 0 )
          {
            BYTE4(MasterIrp->ThreadListEntry.Flink) |= 1u;
          }
          if ( (v12[4] & 2) != 0 )
          {
            BYTE4(MasterIrp->ThreadListEntry.Flink) |= 2u;
          }
          if ( (v12[4] & 4) != 0 )
          {
            BYTE4(MasterIrp->ThreadListEntry.Flink) |= 4u;
          }
          if ( (v12[4] & 8) != 0 )
          {
            BYTE4(MasterIrp->ThreadListEntry.Flink) |= 8u;
          }
          v18 = 0;
          if ( v17 + v16 )
          {
            do
            {
              v19 = v18;
              v20 = 3LL * v18;
              *((_WORD *)&MasterIrp->ThreadListEntry.Blink + 4 * v20 + 2) = 1;
              *(&MasterIrp->IoStatus.Status + 6 * v18) = 24;
              v21 = -(v18++ < *p_MdlAddress);
              *((_BYTE *)&MasterIrp->IoStatus.Pointer + 8 * v20 + 4) = v21 + 2;
              *(unsigned __int64 *)((char *)&MasterIrp->IoStatus.Information + 8 * v20 + 4) = v12[v19 + 5];
            }
            while ( v18 < *p_MdlAddress + (unsigned int)WORD1(MasterIrp->MdlAddress) );
          }
          *v33 = v15;
        }
        else
        {
          v14 = -2147483643;
          v32 = -2147483643;
          *v33 = 8LL;
        }
        *(_DWORD *)(&MasterIrp->Size + 1) = v15;
LABEL_35:
        v9 = v34;
LABEL_36:
        ExFreePoolWithTag(v12, 'FMaR');
        goto LABEL_40;
      }
      if ( (v25 & 0x1FE) != 0x184 )
      {
        goto LABEL_36;
      }
      v10 = 8 * (*((unsigned __int16 *)v12 + 2) + *((unsigned __int16 *)v12 + 3)) + 40;
      ExFreePoolWithTag(v12, 'FMaR');
      if ( (unsigned int)++v26 >= 2 )
      {
        goto LABEL_35;
      }
    }
    v9 = v34;
    v32 = -1073741670;
    goto LABEL_41;
  }
  v14 = -1073741811;
  v32 = -1073741811;
LABEL_40:
  if ( v14 < 0 )
  {
    goto LABEL_41;
  }
LABEL_42:
  if ( v31 )
  {
    StorSetMFNDOperationPrivilege(a1, 0);
  }
  v22 = 0LL;
  if ( v14 >= 0 )
  {
    v22 = (__int64)MasterIrp;
  }
  if ( p_MdlAddress )
  {
    v4 = p_MdlAddress[4];
  }
  StorLogMFNDQueryCCQueuesState(a1, v4, v22, v9, v14);
  return (unsigned int)v14;
}
