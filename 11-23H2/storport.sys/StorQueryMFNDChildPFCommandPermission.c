/*
 * XREFs of StorQueryMFNDChildPFCommandPermission
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryChildPFCommandPermission
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFCommandPermission(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // rsi
  size_t Length; // r12
  __int64 v8; // rdi
  unsigned __int16 v9; // r15
  _WORD *Pool; // rax
  _WORD *v11; // r14
  int v12; // ebx
  unsigned int v13; // r15d
  _QWORD *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rcx
  char *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  char v22; // [rsp+28h] [rbp-51h]
  _OWORD v23[2]; // [rsp+60h] [rbp-19h] BYREF
  int v24; // [rsp+88h] [rbp+Fh]
  char v25; // [rsp+9Ch] [rbp+23h]
  int v26; // [rsp+E0h] [rbp+67h] BYREF
  int v27; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v28; // [rsp+F0h] [rbp+77h]

  v28 = a3;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  memset_0(v23, 0, 0x40uLL);
  v8 = 0LL;
  v9 = 0;
  v27 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v26 = -1073741637;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 5964) != 1 )
  {
    v26 = -1073741436;
    goto LABEL_27;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v26 = -1073741585;
    goto LABEL_27;
  }
  if ( LOWORD(MasterIrp->MdlAddress) == 1 && HIDWORD(MasterIrp->MdlAddress) >= 0x10 )
  {
    if ( !MasterIrp || Length < 8 )
    {
      v26 = -1073741820;
      goto LABEL_27;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x400uLL, 0x464D6152u, *(void **)(a1 + 8));
    v11 = Pool;
    if ( !Pool )
    {
      v26 = -1073741670;
      goto LABEL_27;
    }
    v24 = 256;
    v25 = 6;
    LODWORD(v23[0]) = v23[0] & 0xFFFFFF00 | 0xD2;
    v26 = StorSendMFNDCommand(a1, Pool, 0LL, 0x400u, v23, v22, 2u, 0, 0, 0LL, &v27);
    v12 = v26;
    if ( v26 >= 0 )
    {
      v13 = 16 * (unsigned __int16)*v11 + 12;
      memset_0(MasterIrp, 0, Length);
      MasterIrp->Type = 1;
      if ( Length >= v13 )
      {
        LOWORD(v15) = *v11;
        v16 = 0;
        if ( *v11 )
        {
          do
          {
            v17 = 2LL * v16;
            *((_DWORD *)&MasterIrp->MdlAddress + 2 * v17 + 1) = 1048577;
            v18 = (char *)MasterIrp + 16 * v16;
            *((_BYTE *)&MasterIrp->Flags + 8 * v17 + 4) = v11[2 * v16 + 2];
            if ( (*(_DWORD *)&v11[2 * v16 + 2] & 0x100) != 0 )
            {
              *((_DWORD *)v18 + 4) |= 1u;
            }
            if ( (*(_DWORD *)&v11[2 * v16 + 2] & 0x200) != 0 )
            {
              *((_DWORD *)v18 + 4) |= 2u;
            }
            v15 = (unsigned __int16)*v11;
            ++v16;
          }
          while ( v16 < v15 );
        }
        v19 = v28;
        LODWORD(MasterIrp->MdlAddress) = (unsigned __int16)v15;
        v20 = 16 * (unsigned int)(unsigned __int16)*v11 + 12;
        *(_DWORD *)(&MasterIrp->Size + 1) = v20;
        *v19 = v20;
      }
      else
      {
        v14 = v28;
        v12 = -2147483643;
        *(_DWORD *)(&MasterIrp->Size + 1) = v13;
        v26 = -2147483643;
        *v14 = 8LL;
      }
    }
    ExFreePoolWithTag(v11, 'FMaR');
    v9 = v27;
  }
  else
  {
    v12 = -1073741811;
    v26 = -1073741811;
  }
  if ( v12 >= 0 )
  {
LABEL_28:
    v8 = (__int64)MasterIrp;
    goto LABEL_29;
  }
LABEL_27:
  StorMapMFNDErrorToNtStatus(v9, &v26);
  v12 = v26;
  if ( v26 >= 0 )
  {
    goto LABEL_28;
  }
LABEL_29:
  StorLogMFNDQueryChildPFCommandPermission(a1, v8, v9, v12);
  return (unsigned int)v12;
}
