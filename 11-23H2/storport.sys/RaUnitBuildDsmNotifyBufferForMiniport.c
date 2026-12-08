/*
 * XREFs of RaUnitBuildDsmNotifyBufferForMiniport
 * Callers:
 *     RaUnitStorageDataSetManagementIoctl
 * Callees:
 *     memmove
 *     RaidAllocatePool
 */

__int64 __fastcall RaUnitBuildDsmNotifyBufferForMiniport(__int64 a1, _IRP *a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int *MasterIrp; // rbp
  unsigned int v5; // ebx
  char *v7; // r14
  unsigned __int64 v8; // rsi
  char *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r15d
  char *Pool; // rax
  __int64 v15; // rax

  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  v7 = 0LL;
  LODWORD(v8) = 0;
  v9 = (char *)MasterIrp + MasterIrp[3];
  if ( a2->RequestorMode || *(_DWORD *)v9 < 0x1Cu || *(_DWORD *)v9 > MasterIrp[4] || *((_DWORD *)v9 + 2) != 1 )
  {
    goto LABEL_23;
  }
  v10 = *(_QWORD *)(v9 + 12) - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( !v10 )
  {
    v10 = *(_QWORD *)(v9 + 20) - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  }
  if ( !v10 )
  {
    v12 = 1;
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(v9 + 12) - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE.Data1;
  if ( !v11 )
  {
    v11 = *(_QWORD *)(v9 + 20) - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE.Data4;
  }
  if ( !v11 )
  {
    v12 = 2;
    goto LABEL_12;
  }
  v15 = *(_QWORD *)(v9 + 12) - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE.Data1;
  if ( !v15 )
  {
    v15 = *(_QWORD *)(v9 + 20) - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE.Data4;
  }
  if ( v15 )
  {
LABEL_23:
    v5 = -1073741637;
    goto LABEL_15;
  }
  v12 = 3;
LABEL_12:
  v8 = ((MasterIrp[6] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 76;
  if ( v8 > 0xFFFFFFFF )
  {
    v5 = -1073741811;
  }
  else
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)v8, 0x72536152u, *(void **)(a1 + 8));
    v7 = Pool;
    if ( Pool )
    {
      *((_DWORD *)Pool + 4) = 1771296;
      *(_DWORD *)Pool = 28;
      *((_DWORD *)Pool + 6) = v8 - 28;
      *((_DWORD *)Pool + 5) = 0;
      *(_QWORD *)(Pool + 4) = 0x2020204D5344504DLL;
      *((_DWORD *)Pool + 7) = 48;
      *((_DWORD *)Pool + 8) = 1;
      *((_DWORD *)Pool + 9) = *((_DWORD *)v9 + 1);
      *((_DWORD *)Pool + 10) = v12;
      *(_QWORD *)(Pool + 44) = 0LL;
      *((_DWORD *)Pool + 13) = 0;
      *((_DWORD *)Pool + 14) = MasterIrp[6] >> 4;
      memmove(Pool + 60, (char *)MasterIrp + MasterIrp[5], MasterIrp[6]);
    }
    else
    {
      v5 = -1073741670;
    }
  }
LABEL_15:
  *a4 = v8;
  *a3 = v7;
  return v5;
}
