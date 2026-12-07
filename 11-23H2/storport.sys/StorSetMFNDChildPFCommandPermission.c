/*
 * XREFs of StorSetMFNDChildPFCommandPermission
 * Callers:
 *     RaidAdapterStorageInternalSetPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDSetChildPFCommandPermission
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorSetMFNDChildPFCommandPermission(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  char v7; // r13
  _BYTE *Pool; // rsi
  unsigned __int16 v9; // r12
  ULONG v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ebx
  char v15; // [rsp+28h] [rbp-51h]
  _OWORD v16[2]; // [rsp+60h] [rbp-19h] BYREF
  ULONG v17; // [rsp+88h] [rbp+Fh]
  char v18; // [rsp+9Ch] [rbp+23h]
  int v19; // [rsp+E0h] [rbp+67h] BYREF
  int v20; // [rsp+E8h] [rbp+6Fh] BYREF

  v6 = 0LL;
  v7 = 0;
  Pool = 0LL;
  memset_0(v16, 0, 0x40uLL);
  *a3 = 0LL;
  v9 = 0;
  v20 = 0;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v19 = -1073741637;
LABEL_24:
    StorMapMFNDErrorToNtStatus(v9, &v19);
    v13 = v19;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a1 + 5964) != 1 )
  {
    v19 = -1073741436;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x28u )
  {
    v19 = -1073741585;
    goto LABEL_24;
  }
  v6 = *(_QWORD *)(a2 + 24) + 8LL;
  if ( *(_WORD *)v6 == 1
    && *(_DWORD *)(*(_QWORD *)(a2 + 24) + 12LL) >= 0x20u
    && (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 24) + 20LL) - 1) <= 0xFE )
  {
    if ( *(_DWORD *)(a1 + 5960) != 1 )
    {
      v19 = StorSetMFNDOperationPrivilege(a1, 1);
      if ( v19 < 0 )
      {
        goto LABEL_24;
      }
      v7 = 1;
    }
    v10 = 4 * *(_DWORD *)(v6 + 12) + 4;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x464D6152u, *(void **)(a1 + 8));
    if ( !Pool )
    {
      v19 = -1073741670;
      goto LABEL_24;
    }
    v11 = 0LL;
    for ( *Pool = *(_BYTE *)(v6 + 12); (unsigned int)v11 < *(_DWORD *)(v6 + 12); v11 = (unsigned int)(v11 + 1) )
    {
      Pool[4 * v11 + 4] = *(_BYTE *)(v6 + 16LL * (unsigned int)v11 + 28);
      if ( (*(_DWORD *)(v6 + 16LL * (unsigned int)v11 + 24) & 1) != 0 )
      {
        *(_DWORD *)&Pool[4 * v11 + 4] |= 0x100u;
      }
    }
    v18 = 7;
    LODWORD(v16[0]) = v16[0] & 0xFFFFFF00 | 0xD1;
    v17 = v10 >> 2;
    v12 = StorSendMFNDCommand(a1, Pool, 0LL, v10, v16, v15, 1u, 1, 0, 0LL, &v20);
    v9 = v20;
    v13 = v12;
  }
  else
  {
    v13 = -1073741811;
  }
  v19 = v13;
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 'FMaR');
  }
  if ( v13 < 0 )
  {
    goto LABEL_24;
  }
LABEL_25:
  if ( v7 )
  {
    StorSetMFNDOperationPrivilege(a1, 0);
  }
  StorLogMFNDSetChildPFCommandPermission(a1, v6, v9, v13);
  return (unsigned int)v13;
}
