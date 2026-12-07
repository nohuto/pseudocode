/*
 * XREFs of IopQueryDeviceResources
 * Callers:
 *     IopReleaseDeviceResources
 *     PiQueryAndAllocateBootResources
 *     PnpGetResourceRequirementsForAssignTable
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFilterResourceRequirementsCall
 *     IopSynchronousCall
 *     memmove
 *     memset
 *     PnpCmResourcesToIoResources
 *     PnpDetermineResourceListSize
 *     PnpFilterResourceRequirementsList
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpMergeFilteredResourceRequirementsList
 *     PpIrpQueryResourceRequirements
 *     ZwClose
 *     ZwSetValueKey
 */

__int64 __fastcall IopQueryDeviceResources(struct _DEVICE_OBJECT *a1, int a2, PVOID *a3, unsigned int *a4)
{
  unsigned int *v8; // rdi
  unsigned int **DeviceNode; // r12
  int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  __int64 v13; // rcx
  unsigned int *v14; // rax
  unsigned int *v15; // rax
  void *v16; // rbx
  SIZE_T v17; // rdx
  PVOID Pool2; // rax
  PVOID v19; // rbx
  int v20; // r12d
  PVOID Data; // [rsp+20h] [rbp-79h]
  ULONG DataSize; // [rsp+28h] [rbp-71h]
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-59h] BYREF
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  unsigned int *v25; // [rsp+58h] [rbp-41h] BYREF
  void *Src; // [rsp+60h] [rbp-39h] BYREF
  _WORD v27[68]; // [rsp+68h] [rbp-31h] BYREF
  int v28; // [rsp+100h] [rbp+67h] BYREF
  int v29; // [rsp+108h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+77h] BYREF
  PVOID v31; // [rsp+118h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  KeyHandle = 0LL;
  Src = 0LL;
  P = 0LL;
  v31 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  v28 = 0;
  *a4 = 0;
  memset(v27, 0, 0x48uLL);
  DeviceNode = (unsigned int **)a1->DeviceObjectExtension->DeviceNode;
  *(_QWORD *)&ValueName.Length = DeviceNode;
  if ( a2 )
  {
    if ( (unsigned int)PnpGetDeviceResourcesFromRegistry((__int64)a1, 0, 2, a3, &v29) != -1073741772 )
    {
      if ( *a3 )
      {
        v8 = PnpCmResourcesToIoResources(v13, *a3, 0);
        ExFreePoolWithTag(*a3, 0);
        if ( !v8 )
        {
          *a3 = 0LL;
          *a4 = 0;
          return 3221225626LL;
        }
        *a3 = v8;
        *a4 = *v8;
      }
LABEL_18:
      if ( (int)IopFilterResourceRequirementsCall(a1, (ULONG_PTR)v8, &Src) < 0 )
      {
        *a3 = v8;
        if ( v8 )
        {
          *a4 = *v8;
        }
        else
        {
          *a4 = 0;
        }
        return 0LL;
      }
      v16 = Src;
      *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
      KeyHandle = 0LL;
      if ( !Src )
      {
        *a4 = 0;
        *a3 = 0LL;
LABEL_28:
        if ( (int)CmOpenDeviceRegKey(
                    *(__int64 *)&PiPnpRtlCtx,
                    (const wchar_t *)DeviceNode[6],
                    19,
                    0,
                    131097,
                    1,
                    (__int64)&KeyHandle,
                    0LL) >= 0 )
        {
          ValueName.Buffer = L"FilteredConfigVector";
          DataSize = *a4;
          Data = *a3;
          *(_DWORD *)&ValueName.Length = 2752552;
          ZwSetValueKey(KeyHandle, &ValueName, 0, 0xAu, Data, DataSize);
          ZwClose(KeyHandle);
        }
        return 0LL;
      }
      v17 = *(unsigned int *)Src;
      *a4 = *(_DWORD *)Src;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v17, '  pP');
      *a3 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, v16, *a4);
        ExFreePoolWithTag(v16, 0);
        goto LABEL_28;
      }
      ExFreePoolWithTag(v16, 0);
      return 3221225626LL;
    }
    if ( (unsigned int)PnpGetDeviceResourcesFromRegistry((__int64)a1, 1, 1, &KeyHandle, &v29) != -1073741772 )
    {
      v8 = (unsigned int *)KeyHandle;
      goto LABEL_17;
    }
    if ( (*((_DWORD *)DeviceNode + 99) & 1) != 0 )
    {
      result = PnpGetDeviceResourcesFromRegistry((__int64)a1, 1, 2, &KeyHandle, &v29);
      if ( (_DWORD)result == -1073741772 )
      {
        result = 0LL;
        goto LABEL_16;
      }
    }
    else
    {
      v14 = DeviceNode[55];
      if ( v14 )
      {
        v15 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, *v14, '  pP');
        v8 = v15;
        if ( !v15 )
        {
          return 3221225495LL;
        }
        memmove(v15, DeviceNode[55], *DeviceNode[55]);
        goto LABEL_17;
      }
      result = PpIrpQueryResourceRequirements(a1, &KeyHandle);
      if ( (_DWORD)result == -1073741637 )
      {
        v8 = 0LL;
        goto LABEL_17;
      }
    }
    v8 = (unsigned int *)KeyHandle;
LABEL_16:
    if ( (int)result < 0 )
    {
      return result;
    }
LABEL_17:
    if ( (int)PnpGetDeviceResourcesFromRegistry((__int64)a1, 0, 4, &P, &v29) >= 0 )
    {
      v19 = P;
      if ( !P || !*(_DWORD *)P || *((_DWORD *)P + 1) != 5 )
      {
        v20 = PnpFilterResourceRequirementsList(v8, (unsigned int *)P, &v31, &v28);
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 0);
        }
        if ( v20 < 0 )
        {
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 0);
          }
          return (unsigned int)v20;
        }
        DeviceNode = *(unsigned int ***)&ValueName.Length;
        if ( (*(_DWORD *)(*(_QWORD *)&ValueName.Length + 396LL) & 1) != 0 || v28 && v8[7] <= 1 )
        {
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 0);
          }
          v8 = (unsigned int *)v31;
        }
        else
        {
          v11 = PnpMergeFilteredResourceRequirementsList(v31, v8, &v25);
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 0);
          }
          if ( v31 )
          {
            ExFreePoolWithTag(v31, 0);
          }
          if ( (v11 & 0x80000000) != 0 )
          {
            return v11;
          }
          v8 = v25;
        }
      }
    }
    goto LABEL_18;
  }
  if ( (*((_DWORD *)DeviceNode + 99) & 1) == 0 )
  {
    v27[0] = 2587;
    v10 = IopSynchronousCall(a1, (__int64)v27, STATUS_NOT_SUPPORTED, 0LL, a3);
    v11 = v10;
    if ( v10 == -1073741637 )
    {
      *a3 = 0LL;
      v11 = 0;
    }
    else if ( v10 < 0 )
    {
      return v11;
    }
    *a4 = PnpDetermineResourceListSize(*a3);
    return v11;
  }
  result = PnpGetDeviceResourcesFromRegistry((__int64)a1, 0, 7, a3, a4);
  if ( (_DWORD)result == -1073741772 )
  {
    return 0LL;
  }
  return result;
}
