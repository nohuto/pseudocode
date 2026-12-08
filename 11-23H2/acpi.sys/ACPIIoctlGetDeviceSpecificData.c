/*
 * XREFs of ACPIIoctlGetDeviceSpecificData
 * Callers:
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlEvalPostProcessingV1
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNameSpaceObject
 *     AMLIIsObjectInGivenScope
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIIoctlGetDeviceSpecificData(ULONG_PTR a1, _IRP *a2, _IO_STACK_LOCATION *a3)
{
  unsigned int Options; // eax
  unsigned int Length; // edx
  __int64 v6; // rdi
  int v7; // ebx
  _IRP *MasterIrp; // r13
  __int64 DeviceExtension; // rax
  _QWORD *v10; // rsi
  PVOID Pool2; // rax
  void *v12; // r8
  _DWORD *v13; // rbx
  __int64 v14; // rsi
  __int64 v16; // rdx
  _DWORD *v17; // r14
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // eax
  SIZE_T v22; // rax
  HANDLE hHeap; // [rsp+48h] [rbp+10h] BYREF

  Options = a3->Parameters.Create.Options;
  Length = a3->Parameters.Read.Length;
  v6 = 0LL;
  hHeap = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( Options < 0x1C )
  {
    v7 = -1073741820;
    goto LABEL_26;
  }
  if ( Length - 1 <= 0x12 )
  {
    v7 = -1073741789;
    goto LABEL_26;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 1214866753 )
  {
    v7 = -1073741585;
    goto LABEL_26;
  }
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v10 = *(_QWORD **)(DeviceExtension + 760);
  if ( !v10 )
  {
    v7 = -1073741810;
    goto LABEL_26;
  }
  v7 = AMLIGetNameSpaceObject("_DSD", *(__int64 **)(DeviceExtension + 760), &hHeap, 1);
  if ( v7 >= 0 )
  {
    v7 = AMLIIsObjectInGivenScope((__int64)hHeap, v10);
    if ( v7 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'RpcA');
      v6 = (__int64)Pool2;
      if ( !Pool2 )
      {
        v7 = -1073741670;
        goto LABEL_22;
      }
      v7 = AMLIEvalNameSpaceObject((__int64 *)hHeap, (__int64)Pool2, 0, 0LL);
      if ( v7 < 0 )
      {
        goto LABEL_22;
      }
      if ( *(_WORD *)(v6 + 2) != 4 )
      {
        goto LABEL_20;
      }
      v13 = *(_DWORD **)(v6 + 32);
      v14 = 0LL;
      if ( *v13 <= 1u )
      {
        goto LABEL_20;
      }
      while ( HIWORD(v13[10 * v14 + 2]) != 3
           || v13[10 * v14 + 8] != 16
           || RtlCompareMemory(&MasterIrp->AllocationProcessorNumber, *(const void **)&v13[10 * v14 + 10], 0x10uLL) != 16 )
      {
        v14 = (unsigned int)(v14 + 2);
        if ( (unsigned int)(v14 + 1) >= *v13 )
        {
          goto LABEL_20;
        }
      }
      if ( *(&MasterIrp->Flags + 1) )
      {
        if ( HIWORD(v13[10 * (unsigned int)(v14 + 1) + 2]) != 4 )
        {
          goto LABEL_20;
        }
        v17 = *(_DWORD **)&v13[10 * (unsigned int)(v14 + 1) + 10];
        v18 = 0LL;
        if ( !*v17 )
        {
          goto LABEL_20;
        }
        LODWORD(v19) = *(&MasterIrp->Flags + 1);
        while ( 1 )
        {
          if ( HIWORD(v17[10 * v18 + 2]) == 4 )
          {
            v20 = *(_QWORD *)&v17[10 * v18 + 10];
            if ( *(_DWORD *)v20 > 1u && *(_WORD *)(v20 + 10) == 2 )
            {
              v21 = *(_DWORD *)(v20 + 32);
              if ( (_DWORD)v19 == v21 )
              {
                v22 = RtlCompareMemory(&MasterIrp->AssociatedIrp, *(const void **)(v20 + 40), v21);
                v19 = *(&MasterIrp->Flags + 1);
                if ( v19 == v22 )
                {
                  break;
                }
              }
            }
          }
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= *v17 )
          {
            goto LABEL_20;
          }
        }
        v16 = v20 + 48;
      }
      else
      {
        v16 = (__int64)&v13[10 * (unsigned int)(v14 + 1) + 2];
      }
      if ( v16 )
      {
        v7 = ACPIIoctlEvalPostProcessingV1(a2, v16, 1);
        goto LABEL_21;
      }
LABEL_20:
      v7 = -1073741275;
LABEL_21:
      dword_1C006F938 = 0;
      pszDest[0] = 0;
      FreeDataBuffs(v6, 1LL, v12);
    }
  }
LABEL_22:
  if ( hHeap )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
  }
  if ( v6 )
  {
    ExFreePoolWithTag((PVOID)v6, 'RpcA');
  }
LABEL_26:
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}
