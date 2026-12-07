/*
 * XREFs of StorQueryMFNDNamespacePageMap
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryNSPageMap
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorQueryMFNDNamespacePageMap(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  _WORD *v5; // rdi
  size_t v8; // r14
  unsigned __int16 v9; // r15
  int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned int *Pool; // r12
  __int64 v14; // rcx
  int v15; // edx
  int v16; // r14d
  size_t v17; // rbx
  _DWORD *v18; // r15
  size_t v19; // r8
  int v20; // ebx
  char v22; // [rsp+28h] [rbp-71h]
  int v23; // [rsp+60h] [rbp-39h] BYREF
  size_t Size; // [rsp+68h] [rbp-31h]
  _OWORD v25[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+A0h] [rbp+7h]
  unsigned int v28; // [rsp+A4h] [rbp+Bh]
  unsigned int v29; // [rsp+ACh] [rbp+13h]
  char v30; // [rsp+100h] [rbp+67h]
  int v31; // [rsp+108h] [rbp+6Fh] BYREF
  _QWORD *v32; // [rsp+110h] [rbp+77h]
  int v33; // [rsp+118h] [rbp+7Fh] BYREF

  v32 = a3;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0LL;
  v5 = *(_WORD **)(a2 + 24);
  v33 = 0;
  v8 = *(unsigned int *)(v3 + 8);
  Size = v8;
  memset_0(v25, 0, 0x40uLL);
  *a3 = 0LL;
  v9 = 0;
  v23 = 0;
  v30 = 0;
  if ( (*(_BYTE *)(a1 + 111) & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 5964) != 1 )
    {
      v31 = -1073741436;
      goto LABEL_42;
    }
    if ( *(_DWORD *)(v3 + 16) < 0x28u )
    {
      v31 = -1073741585;
      goto LABEL_42;
    }
    if ( v5[4] != 1
      || *((_DWORD *)v5 + 3) < 0x20u
      || (v10 = *((_DWORD *)v5 + 4)) == 0
      || v10 >= 3
      || !v5[10]
      || (v11 = *((unsigned int *)v5 + 8), !(_DWORD)v11) )
    {
      v16 = -1073741811;
      v31 = -1073741811;
LABEL_41:
      if ( v16 >= 0 )
      {
        goto LABEL_43;
      }
      goto LABEL_42;
    }
    if ( !v5 )
    {
      v31 = -1073741584;
      goto LABEL_42;
    }
    v12 = ((unsigned __int64)(v11 + 7) >> 3) + 4;
    if ( v8 < ((unsigned __int64)(v11 + 7) >> 3) + 24 )
    {
      v31 = -1073741789;
      goto LABEL_42;
    }
    if ( *(_DWORD *)(a1 + 5960) != 1 )
    {
      v31 = StorSetMFNDOperationPrivilege(a1, 1);
      if ( v31 < 0 )
      {
        goto LABEL_42;
      }
      v30 = 1;
    }
    Pool = (unsigned int *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)v12, 0x464D6152u, *(void **)(a1 + 8));
    if ( !Pool )
    {
      v31 = -1073741670;
      goto LABEL_42;
    }
    v14 = *((_QWORD *)v5 + 3);
    v15 = *((_DWORD *)v5 + 4);
    v26 = v14;
    LODWORD(v25[0]) = v25[0] & 0xFFFFFF00 | 0xD2;
    LODWORD(v14) = *((_DWORD *)v5 + 8);
    DWORD1(v25[0]) = (unsigned __int16)v5[10];
    LOBYTE(v29) = 9;
    v27 ^= (v27 ^ (v14 - 1)) & 0xFFFFF;
    v28 = (unsigned int)v12 >> 2;
    if ( v15 == 1 )
    {
      v29 &= 0xFFFFF0FF;
    }
    else if ( v15 == 2 )
    {
      v29 = v29 & 0xFFFFF0FF | 0x100;
    }
    v31 = StorSendMFNDCommand(a1, Pool, 0LL, v12, v25, v22, 2u, 0, 0, &v33, &v23);
    v16 = v31;
    if ( v31 < 0 )
    {
LABEL_39:
      ExFreePoolWithTag(Pool, 'FMaR');
      v9 = v23;
      goto LABEL_41;
    }
    v17 = Size;
    memset_0(v5, 0, Size);
    switch ( v33 & 3 )
    {
      case 0:
        *v5 = 1;
        *((_DWORD *)v5 + 2) = 1;
        v18 = v5 + 2;
        v19 = *Pool;
        *((_DWORD *)v5 + 4) = v19;
        *((_DWORD *)v5 + 1) = 20;
        if ( (_DWORD)v19 )
        {
          if ( v19 >= v17 - 20 )
          {
            v19 = (unsigned int)(v17 - 20);
          }
          v20 = v19;
          memmove(v5 + 10, Pool + 1, v19);
          *v18 += v20;
        }
        goto LABEL_38;
      case 1:
        *((_DWORD *)v5 + 2) = 2;
        break;
      case 2:
        *((_DWORD *)v5 + 2) = 3;
        break;
      default:
        v16 = -1073741668;
        v18 = v5 + 2;
        v31 = -1073741668;
LABEL_38:
        *v32 = (unsigned int)*v18;
        goto LABEL_39;
    }
    *v5 = 1;
    v18 = v5 + 2;
    *((_DWORD *)v5 + 1) = 20;
    *((_DWORD *)v5 + 4) = 0;
    goto LABEL_38;
  }
  v31 = -1073741637;
LABEL_42:
  StorMapMFNDErrorToNtStatus(v9, &v31);
  v16 = v31;
LABEL_43:
  if ( v30 )
  {
    StorSetMFNDOperationPrivilege(a1, 0);
  }
  if ( v16 >= 0 )
  {
    v4 = (__int64)v5;
  }
  StorLogMFNDQueryNSPageMap(a1, v4, v9, v16);
  return (unsigned int)v16;
}
