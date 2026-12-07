/*
 * XREFs of StorQueryMFNDOperationInfo
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     StorLogMFNDQueryOperationInfo
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDOperationInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // r14
  size_t v6; // r12
  int v7; // edi
  unsigned __int16 v8; // r9
  int v9; // r15d
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  char v15; // [rsp+28h] [rbp-51h]
  _OWORD v16[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+E0h] [rbp+67h] BYREF
  int v19; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v20; // [rsp+F0h] [rbp+77h] BYREF

  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  memset_0(v16, 0, 0x40uLL);
  v20 = 0;
  LOBYTE(v7) = 0;
  *a3 = 0LL;
  v8 = 0;
  LOBYTE(v9) = -1;
  v19 = 0;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v18 = -1073741637;
    goto LABEL_14;
  }
  if ( v4 && v6 >= 0x10 )
  {
    LODWORD(v16[0]) = 10;
    v17 = v17 & 0xFFFFFF00 | 0xD1;
    v18 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v16, v15, 0, 0, 0, &v20, &v19);
    v10 = v18;
    if ( v18 < 0 )
    {
      v8 = v19;
      goto LABEL_14;
    }
    memset_0(v4, 0, v6);
    v11 = v20;
    *(_WORD *)v4 = 1;
    v12 = v11 >> 1;
    v13 = v11 & 1;
    v7 = v12 & 1;
    v4[1] = 16;
    v4[2] = v13;
    if ( v13 != *(_DWORD *)(a1 + 5964) )
    {
      *(_DWORD *)(a1 + 5964) = v13;
    }
    if ( v7 != *(_DWORD *)(a1 + 5960) )
    {
      *(_DWORD *)(a1 + 5960) = v7;
    }
    v8 = v19;
    *a3 = 16LL;
  }
  else
  {
    v10 = -1073741789;
    v18 = -1073741789;
  }
  if ( v10 >= 0 )
  {
LABEL_16:
    v9 = v4[2];
    goto LABEL_17;
  }
LABEL_14:
  StorMapMFNDErrorToNtStatus(v8, &v18);
  v10 = v18;
  if ( v18 >= 0 )
  {
    goto LABEL_16;
  }
  LOBYTE(v7) = -1;
LABEL_17:
  StorLogMFNDQueryOperationInfo(a1, v9, v7, v8, v10);
  return (unsigned int)v10;
}
