/*
 * XREFs of BiConvertNtDeviceToBootEnvironment
 * Callers:
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiCreatePartitionDevice
 * Callees:
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiCreatePartitionDevice
 *     BiGetPartitionVhdFilePath
 *     BiIsVolumePartitionInformationRetained
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     strcpy_s
 *     wcscpy_s
 */

__int64 BiConvertNtDeviceToBootEnvironment(__int64 a1, unsigned int a2, int a3, ...)
{
  unsigned int v3; // eax
  _QWORD *v4; // r12
  _OWORD *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  _OWORD *v16; // rax
  __int64 v17; // rax
  unsigned int *v18; // rbx
  unsigned int v19; // esi
  _OWORD *v20; // rax
  void *v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // esi
  _OWORD *v24; // rax
  _OWORD *v25; // rax
  _OWORD *v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  _OWORD *v30; // rax
  __int64 v31; // rax
  _OWORD *v32; // rax
  __int64 v33; // rbx
  _OWORD *v34; // rax
  __int64 v35; // rax
  unsigned int v36; // r15d
  unsigned int v37; // r14d
  unsigned int v38; // ebx
  __int64 v39; // r14
  __int64 v40; // rdx
  unsigned int v41; // eax
  int v42; // ecx
  ULONG *PartitionVhdFilePath; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  _OWORD *Pool2; // rax
  _DWORD *v47; // r9
  int v48; // eax
  unsigned int v49; // ebx
  __int64 v50; // rdx
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  _OWORD *v52; // [rsp+38h] [rbp-8h] BYREF
  int v53; // [rsp+80h] [rbp+40h] BYREF
  void *Src; // [rsp+98h] [rbp+58h] BYREF
  va_list Srca; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(Srca, a3);
  Src = va_arg(va1, void *);
  v3 = *(_DWORD *)a1;
  v53 = 0;
  v4 = Src;
  P = 0LL;
  v52 = 0LL;
  v7 = 0LL;
  if ( v3 > 7 )
  {
    v27 = v3 - 8;
    if ( !v27 )
    {
      if ( a2 < 0x22 || (v35 = *(unsigned int *)(a1 + 24), a2 <= (unsigned int)v35) )
      {
        v11 = -1073741811;
        goto LABEL_9;
      }
      v36 = 30;
      v37 = 0;
      if ( (_DWORD)v35 )
      {
        v38 = a2 - v35;
        v39 = a1 + v35;
        if ( *(_DWORD *)(a1 + v35) != 3 || v38 < 0x2E )
        {
          goto LABEL_12;
        }
        v40 = *(unsigned int *)(v39 + 20);
        v41 = v38 - v40;
        v42 = *(_DWORD *)(v40 + v39);
        if ( v42 == 2 )
        {
          if ( v41 < 0x16 )
          {
            goto LABEL_12;
          }
          PartitionVhdFilePath = BiGetPartitionVhdFilePath((PCWSTR)(v40 + v39 + 20));
          if ( PartitionVhdFilePath )
          {
            ExFreePoolWithTag(PartitionVhdFilePath, 'KDCB');
LABEL_13:
            v11 = -1073741637;
            goto LABEL_9;
          }
        }
        else if ( v42 != 6 && (v42 != 8 || v41 < 0x22) && (v42 != 1 || v41 < 0x14) )
        {
          goto LABEL_12;
        }
        v11 = BiConvertNtDeviceToBootEnvironment(v39, v38, 0LL, &P);
        if ( v11 < 0 )
        {
          goto LABEL_9;
        }
        v37 = 10;
        v36 = *((_DWORD *)P + 2) + 70;
      }
      v44 = -1LL;
      if ( *(_DWORD *)(a1 + 20) == 1 )
      {
        v45 = -1LL;
        do
        {
          ++v45;
        }
        while ( *(_WORD *)(a1 + 2 * v45 + 32) );
        v36 += 2 * v45;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v36, 'KDCB');
      v7 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v36);
        *(_DWORD *)v7 = 8;
        *((_DWORD *)v7 + 2) = v36;
        if ( *(_DWORD *)(a1 + 20) )
        {
          *((_DWORD *)v7 + 4) = 1;
          v50 = -1LL;
          do
          {
            ++v50;
          }
          while ( *(_WORD *)(a1 + 2 * v50 + 32) );
          wcscpy_s((wchar_t *)v7 + 14, v50 + 1, (const wchar_t *)(a1 + 32));
          do
          {
            ++v44;
          }
          while ( *(_WORD *)(a1 + 2 * v44 + 32) );
          v49 = 2 * v44 + 30;
        }
        else
        {
          *((_DWORD *)v7 + 4) = 0;
          v49 = 30;
          *((_DWORD *)v7 + 5) = *(_DWORD *)(a1 + 28);
        }
        if ( P )
        {
          v47 = (_DWORD *)((char *)v7 + v49);
          *v47 = 0;
          v48 = *((_DWORD *)P + 2);
          v47[4] = 6;
          v47[2] = v37 * 4 + v48;
          memmove(&v47[v37], P, *((unsigned int *)P + 2));
          *((_DWORD *)v7 + 6) = v49;
        }
        v11 = 0;
      }
      else
      {
        v11 = -1073741670;
      }
      v4 = Src;
      goto LABEL_9;
    }
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 || a2 < 0x28 )
        {
          goto LABEL_12;
        }
        v30 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x30uLL, 'KDCB');
        v7 = v30;
        if ( v30 )
        {
          *v30 = 0LL;
          v30[1] = 0LL;
          v30[2] = 0LL;
          *(_DWORD *)v30 = 11;
          *((_DWORD *)v30 + 2) = 48;
          *((_DWORD *)v30 + 1) = 1;
          *((_DWORD *)v30 + 4) = *(_DWORD *)(a1 + 20);
          v30[2] = *(_OWORD *)(a1 + 24);
          goto LABEL_8;
        }
      }
      else
      {
        if ( a2 < 0x28 )
        {
          goto LABEL_12;
        }
        v31 = *(_QWORD *)(a1 + 20) - CompositeDeviceSignature;
        if ( !v31 )
        {
          v31 = *(_QWORD *)(a1 + 28) - 0x526C65784171869ELL;
        }
        if ( v31 )
        {
          goto LABEL_12;
        }
        v32 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
        v7 = v32;
        if ( v32 )
        {
          memset(v32, 0, 0x48uLL);
          *(_DWORD *)v7 = 10;
          *((_DWORD *)v7 + 2) = 72;
          *((_DWORD *)v7 + 1) = 1;
          v7[1] = *(_OWORD *)(a1 + 20);
          *((_DWORD *)v7 + 8) = *(_DWORD *)(a1 + 36);
          goto LABEL_8;
        }
      }
      goto LABEL_33;
    }
    if ( a2 < 0x15 )
    {
      goto LABEL_12;
    }
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( *(_BYTE *)(a1 + v33 + 20) );
    v34 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v33 + 21), 'KDCB');
    v7 = v34;
    if ( v34 )
    {
      memset(v34, 0, (unsigned int)(v33 + 21));
      *(_QWORD *)v7 = 9LL;
      *((_DWORD *)v7 + 2) = v33 + 21;
      *((_DWORD *)v7 + 4) = v33 + 1;
      strcpy_s((char *)v7 + 20, (unsigned int)(v33 + 1), (const char *)(a1 + 20));
      v11 = 0;
    }
    else
    {
      v11 = -1073741670;
    }
  }
  else
  {
    if ( v3 == 7 )
    {
      if ( a2 < 0x24 )
      {
        goto LABEL_12;
      }
      v26 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
      v7 = v26;
      if ( v26 )
      {
        memset(v26, 0, 0x48uLL);
        *(_DWORD *)v7 = 7;
        *((_DWORD *)v7 + 2) = 72;
        v7[1] = VmbFsInterfaceTypeGuid;
        v7[2] = *(_OWORD *)(a1 + 20);
        goto LABEL_8;
      }
      goto LABEL_33;
    }
    v8 = v3 - 1;
    if ( !v8 )
    {
      if ( a2 < 0x14 )
      {
        goto LABEL_12;
      }
      v25 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x48uLL, 'KDCB');
      v7 = v25;
      if ( v25 )
      {
        memset(v25, 0, 0x48uLL);
        *(_DWORD *)v7 = 5;
        *((_DWORD *)v7 + 2) = 72;
        goto LABEL_8;
      }
      goto LABEL_33;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( a2 >= 0x16 )
      {
        if ( BiIsVolumePartitionInformationRetained((PCWSTR)(a1 + 20)) )
        {
          v10 = BiCreatePartitionDevice((PCWSTR)(a1 + 20), a3, &v52, &v53);
          v7 = v52;
          v11 = v10;
          if ( v10 < 0 )
          {
            goto LABEL_9;
          }
          goto LABEL_8;
        }
        goto LABEL_13;
      }
LABEL_12:
      v11 = -1073741811;
      goto LABEL_11;
    }
    v13 = v9 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          goto LABEL_12;
        }
        if ( a2 < 0x20 )
        {
          goto LABEL_12;
        }
        v15 = *(_DWORD *)(a1 + 28);
        if ( v15 > 0x100000 )
        {
          goto LABEL_12;
        }
        v16 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'KDCB');
        v7 = v16;
        if ( v16 )
        {
          memmove(v16, (const void *)(a1 + 20), *(unsigned int *)(a1 + 28));
LABEL_8:
          v11 = 0;
          goto LABEL_9;
        }
        goto LABEL_33;
      }
      if ( a2 < 0x2E )
      {
        goto LABEL_12;
      }
      v17 = *(unsigned int *)(a1 + 20);
      if ( !(_DWORD)v17 )
      {
        goto LABEL_12;
      }
      Src = 0LL;
      v11 = BiConvertNtFilePathToBootEnvironment(
              v17 + a1,
              a2 - (unsigned int)v17,
              (_WORD *)(a1 + 24),
              a3,
              (void **)Srca);
      if ( v11 >= 0 )
      {
        v18 = (unsigned int *)Src;
        v19 = *((_DWORD *)Src + 1) + 40;
        v20 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v19, 'KDCB');
        v7 = v20;
        if ( v20 )
        {
          memset(v20, 0, v19);
          *(_DWORD *)v7 = 0;
          v21 = (char *)v7 + 40;
          *((_DWORD *)v7 + 1) = 1;
          *((_DWORD *)v7 + 2) = v19;
          *((_DWORD *)v7 + 4) = 3;
LABEL_26:
          memmove(v21, v18, v18[1]);
          ExFreePoolWithTag(v18, 'KDCB');
          goto LABEL_8;
        }
LABEL_32:
        ExFreePoolWithTag(v18, 'KDCB');
LABEL_33:
        v11 = -1073741670;
      }
    }
    else
    {
      if ( a2 < 0x2E )
      {
        goto LABEL_12;
      }
      v22 = *(unsigned int *)(a1 + 20);
      if ( !(_DWORD)v22 )
      {
        goto LABEL_12;
      }
      Src = 0LL;
      v11 = BiConvertNtFilePathToBootEnvironment(
              v22 + a1,
              a2 - (unsigned int)v22,
              (_WORD *)(a1 + 24),
              a3,
              (void **)Srca);
      if ( v11 >= 0 )
      {
        v18 = (unsigned int *)Src;
        v23 = *((_DWORD *)Src + 1) + 20;
        v24 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v23, 'KDCB');
        v7 = v24;
        if ( v24 )
        {
          memset(v24, 0, v23);
          *(_DWORD *)v7 = 0;
          v21 = (char *)v7 + 20;
          *((_DWORD *)v7 + 2) = v23;
          *((_DWORD *)v7 + 4) = 5;
          goto LABEL_26;
        }
        goto LABEL_32;
      }
    }
  }
LABEL_9:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
LABEL_11:
  result = (unsigned int)v11;
  *v4 = v7;
  return result;
}
