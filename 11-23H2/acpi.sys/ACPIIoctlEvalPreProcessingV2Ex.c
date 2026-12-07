/*
 * XREFs of ACPIIoctlEvalPreProcessingV2Ex
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV2
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIIsObjectInGivenScope
 *     memmove
 */

__int64 __fastcall ACPIIoctlEvalPreProcessingV2Ex(
        ULONG_PTR a1,
        __int64 a2,
        __int64 a3,
        POOL_FLAGS a4,
        volatile signed __int32 **a5,
        _QWORD *a6,
        unsigned int **a7,
        unsigned int *a8)
{
  unsigned int v8; // eax
  unsigned int *v9; // rdi
  int v10; // r10d
  PVOID Pool2; // r12
  unsigned int v12; // r15d
  int *v15; // rsi
  __int64 *v16; // rbp
  int v17; // eax
  volatile signed __int32 *v18; // r13
  int v19; // ebx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rsi
  char *v23; // rax
  __int64 v24; // rbp
  char *v25; // r14
  __int16 v26; // ax
  __int64 v27; // rax
  unsigned int *v28; // rax
  _QWORD *v29; // rcx
  HANDLE hHeap; // [rsp+78h] [rbp+10h] BYREF
  POOL_FLAGS v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v8 = *(_DWORD *)(a3 + 16);
  v9 = 0LL;
  v10 = *(_DWORD *)(a3 + 8);
  Pool2 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v12 = 0;
  hHeap = 0LL;
  if ( v8 < 0x104 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v10 - 1) <= 0x16 )
  {
    return 3221225507LL;
  }
  v15 = *(int **)(a2 + 24);
  v16 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v16 )
  {
    return 3221225486LL;
  }
  _strupr((char *)v15 + 4);
  v17 = AMLIGetNameSpaceObject((_BYTE *)v15 + 4, v16, &hHeap, 1);
  v18 = (volatile signed __int32 *)hHeap;
  v19 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_11;
  }
  v19 = AMLIIsObjectInGivenScope((__int64)hHeap, v16);
  if ( v19 < 0 )
  {
    goto LABEL_11;
  }
  Pool2 = ExAllocatePool2(a4, 0x28uLL, 'RpcA');
  if ( !Pool2 )
  {
    goto LABEL_10;
  }
  v20 = *v15;
  if ( *v15 == 1332307265 )
  {
    goto LABEL_46;
  }
  if ( v20 == 1349084481 || v20 == 1365861697 )
  {
    v12 = 1;
    v28 = (unsigned int *)ExAllocatePool2(a4, 0x28uLL, 'ApcA');
    v9 = v28;
    if ( !v28 )
    {
      goto LABEL_10;
    }
    v29 = v15 + 66;
    if ( *v15 == 1349084481 )
    {
      *((_WORD *)v28 + 1) = 1;
      *((_QWORD *)v28 + 2) = *v29;
    }
    else
    {
      *((_WORD *)v28 + 1) = 2;
      v28[6] = v15[65];
      *((_QWORD *)v28 + 4) = v29;
    }
LABEL_46:
    *a5 = v18;
    *a6 = Pool2;
    *a7 = v9;
    *a8 = v12;
    return 0LL;
  }
  if ( v20 != 1382638913 )
  {
    v19 = -1073741585;
    goto LABEL_11;
  }
  v21 = (unsigned int)v15[66];
  if ( !(_DWORD)v21 )
  {
    goto LABEL_46;
  }
  v12 = v15[66];
  v22 = (__int64)(v15 + 67);
  v23 = (char *)ExAllocatePool2(a4, 40 * v21, 'ApcA');
  v9 = (unsigned int *)v23;
  if ( v23 )
  {
    v24 = 0LL;
    v25 = v23 + 24;
    while ( 1 )
    {
      if ( *(_WORD *)v22 == 4 )
      {
        v26 = 4;
      }
      else
      {
        v26 = *(_WORD *)v22 + 1;
      }
      *((_WORD *)v25 - 11) = v26;
      if ( *(_WORD *)v22 )
      {
        if ( *(_WORD *)v22 != 1 && *(_WORD *)v22 != 2 )
        {
          if ( *(_WORD *)v22 == 4 )
          {
            v19 = AcpiIoctlArgumentToPackageObjV2(v22, v31, 1, &v9[10 * v24 + 6], (PVOID *)&v9[10 * v24 + 8]);
            if ( v19 < 0 )
            {
              goto LABEL_11;
            }
            goto LABEL_38;
          }
          *((_WORD *)v25 - 11) = 3;
        }
        *(_DWORD *)v25 = *(_DWORD *)(v22 + 4);
        *((_QWORD *)v25 + 1) = (v22 + 8) & -(__int64)(*(_DWORD *)(v22 + 4) != 0);
      }
      else
      {
        *((_QWORD *)v25 - 1) = 0LL;
        memmove(&v9[8 * v24 + 4 + 2 * (unsigned int)v24], (const void *)(v22 + 8), *(unsigned int *)(v22 + 4));
      }
LABEL_38:
      v27 = *(unsigned int *)(v22 + 4);
      if ( (unsigned int)v27 < 4 )
      {
        v27 = 4LL;
      }
      v22 += v27 + 8;
      v24 = (unsigned int)(v24 + 1);
      v25 += 40;
      if ( (unsigned int)v24 >= v12 )
      {
        goto LABEL_46;
      }
    }
  }
LABEL_10:
  v19 = -1073741670;
LABEL_11:
  if ( v18 )
  {
    AMLIDereferenceHandleEx(v18);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'RpcA');
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RpcA');
  }
  return (unsigned int)v19;
}
