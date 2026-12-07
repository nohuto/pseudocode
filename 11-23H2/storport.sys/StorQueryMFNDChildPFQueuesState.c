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

__int64 __fastcall StorQueryMFNDChildPFQueuesState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  unsigned __int16 v4; // bx
  _WORD *v5; // rdi
  unsigned __int16 *v7; // r15
  size_t v8; // r14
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
  v3 = *(_QWORD *)(a2 + 184);
  LOBYTE(v4) = 0;
  v5 = *(_WORD **)(a2 + 24);
  v7 = 0LL;
  v8 = *(unsigned int *)(v3 + 8);
  Size = v8;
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
  if ( *(_DWORD *)(v3 + 16) < 0x18u )
  {
    v32 = -1073741585;
    goto LABEL_41;
  }
  v7 = v5 + 4;
  if ( v5[4] == 1 && *((_DWORD *)v5 + 3) >= 0x10u && (unsigned __int16)(v5[8] - 1) <= 0xFFFDu )
  {
    if ( !v5 || v8 < 8 )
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
      v30 = v30 & 0xFF0000FF | ((unsigned __int16)v5[8] << 8);
      v13 = StorSendMFNDCommand(a1, Pool, 0LL, v10, v28, v24, 2u, 0, 0, 0LL, &v25);
      v9 = v25;
      v14 = v13;
      v32 = v13;
      v34 = v25;
      if ( v13 >= 0 )
      {
        v15 = 24 * (*((unsigned __int16 *)v12 + 2) + *((unsigned __int16 *)v12 + 3)) + 44;
        memset_0(v5, 0, Size);
        *v5 = 1;
        if ( Size >= v15 )
        {
          v16 = *((unsigned __int16 *)v12 + 2);
          *v7 = v16;
          v17 = *((unsigned __int16 *)v12 + 3);
          v5[5] = v17;
          *(_QWORD *)(v5 + 6) = v12[1];
          *(_QWORD *)(v5 + 10) = v12[2];
          v5[14] = *((_WORD *)v12 + 12);
          v5[15] = *((_WORD *)v12 + 13);
          v5[16] = *((_WORD *)v12 + 14);
          v5[17] = *((_WORD *)v12 + 15);
          if ( (v12[4] & 1) != 0 )
          {
            *((_BYTE *)v5 + 36) |= 1u;
          }
          if ( (v12[4] & 2) != 0 )
          {
            *((_BYTE *)v5 + 36) |= 2u;
          }
          if ( (v12[4] & 4) != 0 )
          {
            *((_BYTE *)v5 + 36) |= 4u;
          }
          if ( (v12[4] & 8) != 0 )
          {
            *((_BYTE *)v5 + 36) |= 8u;
          }
          v18 = 0;
          if ( v17 + v16 )
          {
            do
            {
              v19 = v18;
              v20 = 3LL * v18;
              v5[4 * v20 + 22] = 1;
              *(_DWORD *)&v5[12 * v18 + 24] = 24;
              v21 = -(v18++ < *v7);
              LOBYTE(v5[4 * v20 + 26]) = v21 + 2;
              *(_QWORD *)&v5[4 * v20 + 30] = v12[v19 + 5];
            }
            while ( v18 < *v7 + (unsigned int)(unsigned __int16)v5[5] );
          }
          *v33 = v15;
        }
        else
        {
          v14 = -2147483643;
          v32 = -2147483643;
          *v33 = 8LL;
        }
        *((_DWORD *)v5 + 1) = v15;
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
    v22 = (__int64)v5;
  }
  if ( v7 )
  {
    v4 = v7[4];
  }
  StorLogMFNDQueryCCQueuesState(a1, v4, v22, v9, v14);
  return (unsigned int)v14;
}
