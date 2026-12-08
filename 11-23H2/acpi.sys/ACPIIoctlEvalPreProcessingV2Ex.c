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
        _IRP *a2,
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
  unsigned int Information; // r15d
  _IRP *MasterIrp; // rsi
  __int64 *v16; // rbp
  int v17; // eax
  volatile signed __int32 *v18; // r13
  int v19; // ebx
  int v20; // eax
  __int64 Information_low; // rax
  __int64 v22; // rsi
  unsigned int *v23; // rax
  __int64 v24; // rbp
  char *v25; // r14
  __int16 v26; // ax
  __int64 v27; // rax
  unsigned int *v28; // rax
  unsigned __int64 *p_Information; // rcx
  HANDLE hHeap; // [rsp+78h] [rbp+10h] BYREF
  POOL_FLAGS v31; // [rsp+88h] [rbp+20h]

  v31 = a4;
  v8 = *(_DWORD *)(a3 + 16);
  v9 = 0LL;
  v10 = *(_DWORD *)(a3 + 8);
  Pool2 = 0LL;
  a2->IoStatus.Information = 0LL;
  Information = 0;
  hHeap = 0LL;
  if ( v8 < 0x104 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v10 - 1) <= 0x16 )
  {
    return 3221225507LL;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v16 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v16 )
  {
    return 3221225486LL;
  }
  _strupr((char *)&MasterIrp->AllocationProcessorNumber);
  v17 = AMLIGetNameSpaceObject(&MasterIrp->AllocationProcessorNumber, v16, &hHeap, 1);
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
  v20 = *(_DWORD *)&MasterIrp->Type;
  if ( *(_DWORD *)&MasterIrp->Type == 1332307265 )
  {
    goto LABEL_46;
  }
  if ( v20 == 1349084481 || v20 == 1365861697 )
  {
    Information = 1;
    v28 = (unsigned int *)ExAllocatePool2(a4, 0x28uLL, 'ApcA');
    v9 = v28;
    if ( !v28 )
    {
      goto LABEL_10;
    }
    p_Information = &MasterIrp[1].IoStatus.Information;
    if ( *(_DWORD *)&MasterIrp->Type == 1349084481 )
    {
      *((_WORD *)v28 + 1) = 1;
      *((_QWORD *)v28 + 2) = *p_Information;
    }
    else
    {
      *((_WORD *)v28 + 1) = 2;
      v28[6] = HIDWORD(MasterIrp[1].IoStatus.Pointer);
      *((_QWORD *)v28 + 4) = p_Information;
    }
LABEL_46:
    *a5 = v18;
    *a6 = Pool2;
    *a7 = v9;
    *a8 = Information;
    return 0LL;
  }
  if ( v20 != 1382638913 )
  {
    v19 = -1073741585;
    goto LABEL_11;
  }
  Information_low = LODWORD(MasterIrp[1].IoStatus.Information);
  if ( !(_DWORD)Information_low )
  {
    goto LABEL_46;
  }
  Information = MasterIrp[1].IoStatus.Information;
  v22 = (__int64)&MasterIrp[1].IoStatus.Information + 4;
  v23 = (unsigned int *)ExAllocatePool2(a4, 40 * Information_low, 'ApcA');
  v9 = v23;
  if ( v23 )
  {
    v24 = 0LL;
    v25 = (char *)(v23 + 6);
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
      if ( (unsigned int)v24 >= Information )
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
