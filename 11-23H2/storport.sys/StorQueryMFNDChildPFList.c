/*
 * XREFs of StorQueryMFNDChildPFList
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryChildPFList
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFList(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IRP *MasterIrp; // rbx
  size_t Length; // r12
  __int64 v7; // rsi
  unsigned __int16 v8; // r15
  __int64 v9; // rax
  int v10; // r14d
  ULONG v11; // r14d
  _WORD *Pool; // rax
  _WORD *v13; // rdi
  int v14; // r14d
  unsigned int v15; // r15d
  unsigned int v16; // eax
  unsigned int v17; // r10d
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  char *v20; // r8
  int v21; // r9d
  char v22; // r8
  char v24; // [rsp+28h] [rbp-51h]
  _OWORD v25[2]; // [rsp+60h] [rbp-19h] BYREF
  ULONG v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+9Ch] [rbp+23h]
  int v28; // [rsp+E0h] [rbp+67h] BYREF
  int v29; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v30; // [rsp+F0h] [rbp+77h]

  v30 = a3;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  memset_0(v25, 0, 0x40uLL);
  v7 = 0LL;
  v8 = 0;
  v29 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v28 = -1073741637;
    goto LABEL_41;
  }
  if ( MasterIrp && Length >= 8 )
  {
    if ( *(_DWORD *)(a1 + 5964) != 1 )
    {
      v28 = -1073741436;
      goto LABEL_41;
    }
    v9 = *(_QWORD *)(a1 + 5968);
    if ( v9 )
    {
      v10 = *(unsigned __int16 *)(v9 + 8) - 1;
    }
    else
    {
      v10 = 255;
    }
    v11 = (v10 << 8) + 8;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x464D6152u, *(void **)(a1 + 8));
    v13 = Pool;
    if ( !Pool )
    {
      v28 = -1073741670;
      goto LABEL_41;
    }
    LOBYTE(v27) = 2;
    v27 |= 0xFFFF00u;
    LODWORD(v25[0]) = v25[0] & 0xFFFFFF00 | 0xD2;
    v26 = v11 >> 2;
    v28 = StorSendMFNDCommand(a1, Pool, 0LL, v11, v25, v24, 2u, 0, 0, 0LL, &v29);
    v14 = v28;
    if ( v28 >= 0 )
    {
      v15 = 200 * (unsigned __int16)*v13 + 16;
      memset_0(MasterIrp, 0, Length);
      MasterIrp->Type = 1;
      if ( Length >= v15 )
      {
        LOWORD(v16) = *v13;
        v17 = 0;
        if ( *v13 )
        {
          do
          {
            v18 = 200LL * v17;
            v19 = (unsigned __int64)v17 << 8;
            *(_WORD *)((char *)&MasterIrp->Flags + v18) = 1;
            v20 = (char *)MasterIrp + v18;
            *(unsigned int *)((char *)&MasterIrp->Flags + v18 + 4) = 200;
            *(_WORD *)((char *)&MasterIrp->AssociatedIrp.MasterIrp + v18) = *(_WORD *)((char *)v13 + v19 + 8);
            *(_OWORD *)((char *)&MasterIrp->AssociatedIrp.IrpCount + v18 + 2) = *(_OWORD *)((char *)v13 + v19 + 10);
            *(_LIST_ENTRY **)((char *)&MasterIrp->ThreadListEntry.Blink + v18 + 2) = *(_LIST_ENTRY **)((char *)v13 + v19 + 26);
            *(_WORD *)((char *)&MasterIrp->IoStatus.Pointer + v18 + 2) = *(_WORD *)((char *)v13 + v19 + 34);
            if ( (*((_BYTE *)v13 + v19 + 36) & 1) != 0 )
            {
              *((_DWORD *)v20 + 13) |= 1u;
            }
            v21 = *((_DWORD *)v20 + 13);
            if ( (*((_BYTE *)v13 + v19 + 36) & 2) != 0 )
            {
              v21 |= 2u;
              *((_DWORD *)v20 + 13) = v21;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 1) != 0 )
            {
              *(_DWORD *)((char *)&MasterIrp->IoStatus.Information + v18) |= 1u;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 2) != 0 )
            {
              *(_DWORD *)((char *)&MasterIrp->IoStatus.Information + v18) |= 2u;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 4) != 0 )
            {
              *(_DWORD *)((char *)&MasterIrp->IoStatus.Information + v18) |= 4u;
            }
            if ( (*((_BYTE *)v13 + v19 + 119) & 8) != 0 )
            {
              *(_DWORD *)((char *)&MasterIrp->IoStatus.Information + v18) |= 8u;
            }
            *(_DWORD *)((char *)&MasterIrp->IoStatus.Information + v18 + 4) = *((unsigned __int8 *)v13 + v19 + 42);
            *(_DWORD *)(&MasterIrp->Cancel + v18) = *(_DWORD *)((char *)v13 + v19 + 44);
            *(_DWORD *)((char *)&MasterIrp->UserIosb + v18) = *(_DWORD *)((char *)v13 + v19 + 48);
            *(_DWORD *)((char *)&MasterIrp->IoRingContext + v18 + 4) = *(_DWORD *)((char *)v13 + v19 + 52);
            *(_DWORD *)((char *)&MasterIrp->UserEvent + v18) = *(_DWORD *)((char *)v13 + v19 + 56);
            *(_DWORD *)((char *)&MasterIrp->UserEvent + v18 + 4) = *(_DWORD *)((char *)v13 + v19 + 60);
            *(unsigned int *)((char *)&MasterIrp->Overlay.AllocationSize.LowPart + v18) = *(_DWORD *)((char *)v13 + v19 + 64);
            *(int *)((char *)&MasterIrp->Overlay.AllocationSize.HighPart + v18) = *(_DWORD *)((char *)v13 + v19 + 68);
            *(_DWORD *)((char *)&MasterIrp->Overlay.AllocationSize + v18 + 8) = *(_DWORD *)((char *)v13 + v19 + 72);
            *(_DWORD *)((char *)&MasterIrp->Overlay.AllocationSize + v18 + 12) = *(unsigned __int16 *)((char *)v13 + v19 + 38);
            *(_DWORD *)((char *)&MasterIrp->CancelRoutine + v18) = *(unsigned __int16 *)((char *)v13 + v19 + 40);
            if ( (v21 & 2) != 0 )
            {
              *(_DWORD *)((char *)&MasterIrp->CancelRoutine + v18 + 4) = 3670017;
              v22 = *((_BYTE *)v13 + v19 + 136);
              if ( v22 )
              {
                if ( v22 == 1 )
                {
                  *(_DWORD *)((char *)&MasterIrp->UserBuffer + v18) = 2;
                }
                else
                {
                  *(_DWORD *)((char *)&MasterIrp->UserBuffer + v18) = (*((_BYTE *)v13 + v19 + 136) != 2) + 3;
                }
              }
              else
              {
                *(_DWORD *)((char *)&MasterIrp->UserBuffer + v18) = 1;
              }
              *((_BYTE *)&MasterIrp->UserBuffer + v18 + 4) = *((_BYTE *)v13 + v19 + 137);
              *((_BYTE *)&MasterIrp->UserBuffer + v18 + 5) = *((_BYTE *)v13 + v19 + 138);
              *(_DWORD *)((char *)&MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink + v18) = *(_DWORD *)((char *)v13 + v19 + 140);
              *(unsigned int *)((char *)&MasterIrp->Tail.Apc.SpareLong0 + v18) = *(_DWORD *)((char *)v13 + v19 + 144);
              *(_DWORD *)((char *)&MasterIrp->Tail.CompletionKey + v18 + 8) = *(_DWORD *)((char *)v13 + v19 + 148);
              *(_DWORD *)((char *)&MasterIrp->Tail.CompletionKey + v18 + 12) = *(_DWORD *)((char *)v13 + v19 + 152);
              *(unsigned int *)((char *)&MasterIrp->Tail.Overlay.DeviceQueueEntry.SortKey + v18) = *(_DWORD *)((char *)v13 + v19 + 156);
              *(_DWORD *)((char *)&MasterIrp->Tail.CompletionKey + v18 + 20) = *(_DWORD *)((char *)v13 + v19 + 160);
              *(_DWORD *)((char *)&MasterIrp->Tail.CompletionKey + v18 + 24) = *(_DWORD *)((char *)v13 + v19 + 164);
              *(_DWORD *)((char *)&MasterIrp->Tail.CompletionKey + v18 + 28) = *(_DWORD *)((char *)v13 + v19 + 168);
            }
            ++v17;
            *(_OWORD *)((char *)&MasterIrp->Tail.CompletionKey + v18 + 44) = *(_OWORD *)((char *)v13 + v19 + 120);
            *(_IO_STACK_LOCATION **)((char *)&MasterIrp->Tail.Overlay.CurrentStackLocation + v18) = *(_IO_STACK_LOCATION **)((char *)v13 + v19 + 80);
            *(_FILE_OBJECT **)((char *)&MasterIrp->Tail.Overlay.OriginalFileObject + v18) = *(_FILE_OBJECT **)((char *)v13 + v19 + 88);
            *(void **)((char *)&MasterIrp->Tail.CompletionKey + v18 + 80) = *(void **)((char *)v13 + v19 + 96);
            *(_QWORD *)((char *)&MasterIrp[1].Type + v18) = *(_QWORD *)((char *)v13 + v19 + 104);
            v16 = (unsigned __int16)*v13;
          }
          while ( v17 < v16 );
        }
        LODWORD(MasterIrp->MdlAddress) = (unsigned __int16)v16;
        *v30 = v15;
      }
      else
      {
        v14 = -2147483643;
        v28 = -2147483643;
        *v30 = 8LL;
      }
      *(_DWORD *)(&MasterIrp->Size + 1) = v15;
    }
    ExFreePoolWithTag(v13, 'FMaR');
    v8 = v29;
  }
  else
  {
    v14 = -1073741811;
    v28 = -1073741811;
  }
  if ( v14 >= 0 )
  {
LABEL_42:
    v7 = (__int64)MasterIrp;
    goto LABEL_43;
  }
LABEL_41:
  StorMapMFNDErrorToNtStatus(v8, &v28);
  v14 = v28;
  if ( v28 >= 0 )
  {
    goto LABEL_42;
  }
LABEL_43:
  StorLogMFNDQueryChildPFList(a1, v7, v8, v14);
  return (unsigned int)v14;
}
