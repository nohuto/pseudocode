/*
 * XREFs of ACPIIoctlEvalPreProcessingV2Ex
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 *     ACPIIrpDispatchDeviceControl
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
        __int64 a4,
        volatile signed __int32 **a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned int *a8)
{
  _WORD *v8; // rdi
  unsigned int v9; // eax
  PVOID Pool2; // r14
  int v11; // r9d
  unsigned int v12; // r12d
  int *v14; // rsi
  __int64 *v15; // rbp
  int v16; // eax
  volatile signed __int32 *v17; // r15
  int v18; // ebx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 i; // rbp
  __int16 v23; // cx
  _QWORD *v24; // rcx
  __int64 v25; // rax
  _WORD *v26; // rax
  _QWORD *v27; // rcx
  HANDLE hHeap; // [rsp+78h] [rbp+20h] BYREF

  hHeap = 0LL;
  v8 = 0LL;
  v9 = *(_DWORD *)(a3 + 16);
  Pool2 = 0LL;
  v11 = *(_DWORD *)(a3 + 8);
  v12 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v9 < 0x104 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v11 - 1) <= 0x16 )
  {
    return 3221225507LL;
  }
  v14 = *(int **)(a2 + 24);
  v15 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v15 )
  {
    return 3221225486LL;
  }
  _strupr((char *)v14 + 4);
  v16 = AMLIGetNameSpaceObject((_BYTE *)v14 + 4, v15, &hHeap, 1);
  v17 = (volatile signed __int32 *)hHeap;
  v18 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_11;
  }
  v18 = AMLIIsObjectInGivenScope((__int64)hHeap, v15);
  if ( v18 < 0 )
  {
    goto LABEL_11;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
  if ( !Pool2 )
  {
    goto LABEL_10;
  }
  v19 = *v14;
  if ( *v14 == 1332307265 )
  {
    goto LABEL_46;
  }
  if ( v19 == 1349084481 || v19 == 1365861697 )
  {
    v12 = 1;
    v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
    v8 = v26;
    if ( !v26 )
    {
      goto LABEL_10;
    }
    v27 = v14 + 66;
    if ( *v14 == 1349084481 )
    {
      v26[1] = 1;
      *((_QWORD *)v26 + 2) = *v27;
    }
    else
    {
      v26[1] = 2;
      *((_DWORD *)v26 + 6) = v14[65];
      *((_QWORD *)v26 + 4) = v27;
    }
LABEL_46:
    *a5 = v17;
    *a6 = Pool2;
    *a7 = v8;
    *a8 = v12;
    return 0LL;
  }
  if ( v19 != 1382638913 )
  {
    v18 = -1073741585;
    goto LABEL_11;
  }
  v20 = (unsigned int)v14[66];
  if ( !(_DWORD)v20 )
  {
    goto LABEL_46;
  }
  v12 = v14[66];
  v21 = (__int64)(v14 + 67);
  v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v20, 'ApcA');
  if ( v8 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v12 )
      {
        goto LABEL_46;
      }
      if ( *(_WORD *)v21 == 4 )
      {
        v23 = 4;
      }
      else
      {
        v23 = *(_WORD *)v21 + 1;
      }
      v8[20 * i + 1] = v23;
      if ( *(_WORD *)v21 )
      {
        if ( *(_WORD *)v21 == 1 || *(_WORD *)v21 == 2 )
        {
          goto LABEL_37;
        }
        if ( *(_WORD *)v21 != 4 )
        {
          v8[20 * i + 1] = 3;
LABEL_37:
          *(_DWORD *)&v8[20 * i + 12] = *(_DWORD *)(v21 + 4);
          *(_QWORD *)&v8[20 * i + 16] = (v21 + 8) & -(__int64)(*(_DWORD *)(v21 + 4) != 0);
          goto LABEL_39;
        }
        v18 = AcpiIoctlArgumentToPackageObjV2(v21, 1LL, 1, (unsigned int *)&v8[20 * i + 12], (PVOID *)&v8[20 * i + 16]);
        if ( v18 < 0 )
        {
          goto LABEL_11;
        }
      }
      else
      {
        v24 = &v8[20 * i + 8];
        *v24 = 0LL;
        memmove(v24, (const void *)(v21 + 8), *(unsigned int *)(v21 + 4));
      }
LABEL_39:
      v25 = *(unsigned int *)(v21 + 4);
      if ( (unsigned int)v25 < 4 )
      {
        v25 = 4LL;
      }
      v21 += v25 + 8;
    }
  }
LABEL_10:
  v18 = -1073741670;
LABEL_11:
  if ( v17 )
  {
    AMLIDereferenceHandleEx(v17);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'RpcA');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'RpcA');
  }
  return (unsigned int)v18;
}
