/*
 * XREFs of PnpGetResourceRequirementsForAssignTable
 * Callers:
 *     PnpAllocateResources
 *     PnpQueryRebalanceWorker
 *     PnpReallocateResources
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     IopQueryDeviceResources
 *     IopRearrangeReqList
 *     IopResourceRequirementsListToReqList
 *     PipClearDevNodeFlags
 *     PnpFilterResourceRequirementsList
 *     PnpFreeResourceRequirementsForAssignTable
 */

__int64 __fastcall PnpGetResourceRequirementsForAssignTable(unsigned __int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  _DWORD **v5; // rbx
  int v6; // eax
  __int64 *v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  int v11; // eax
  void *v13; // rcx
  int v14; // esi
  __int64 v15; // rdi
  unsigned int v16; // ecx
  unsigned int v17; // eax
  void *v18; // rcx
  unsigned int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v21; // [rsp+70h] [rbp+18h] BYREF

  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  *a3 = 0;
  if ( a1 < a2 )
  {
    v5 = (_DWORD **)(a1 + 24);
    while ( 1 )
    {
      v6 = *((_DWORD *)v5 - 4);
      v7 = (__int64 *)(v5 + 1);
      v5[1] = 0LL;
      if ( (v6 & 0x20) == 0 )
      {
        break;
      }
LABEL_13:
      v5 += 8;
      if ( (unsigned __int64)(v5 - 3) >= a2 )
      {
        return *a3 == 0 ? 0xC0000001 : 0;
      }
    }
    v5[2] = 0LL;
    v8 = (__int64)*(v5 - 3);
    v5[3] = 0LL;
    if ( v8 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL);
    }
    else
    {
      v9 = 0LL;
    }
    ExAcquireFastMutex(&PiResourceListLock);
    if ( (*(_DWORD *)(v9 + 396) & 0x400) != 0 )
    {
      v18 = *(void **)(v9 + 440);
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
        *(_QWORD *)(v9 + 440) = 0LL;
        PipClearDevNodeFlags(v9, 512);
        *((_DWORD *)v5 - 4) |= 0x400u;
      }
    }
    ExReleaseFastMutex(&PiResourceListLock);
    if ( !*v5 )
    {
      v10 = *(_DWORD **)(v9 + 440);
      if ( !v10 || (*(_DWORD *)(v9 + 396) & 0x200) != 0 )
      {
        v11 = IopQueryDeviceResources((struct _DEVICE_OBJECT *)*(v5 - 3), 1, (PVOID *)v5, &v19);
        if ( v11 < 0 || !*v5 )
        {
          *((_DWORD *)v5 + 8) = v11;
LABEL_12:
          *((_DWORD *)v5 - 4) |= 0x20u;
          goto LABEL_13;
        }
        ExAcquireFastMutex(&PiResourceListLock);
        v13 = *(void **)(v9 + 440);
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 0);
          PipClearDevNodeFlags(v9, 512);
        }
        *(_QWORD *)(v9 + 440) = *v5;
        ExReleaseFastMutex(&PiResourceListLock);
      }
      else
      {
        *v5 = v10;
        *((_DWORD *)v5 - 3) = 4;
      }
    }
    if ( (*(_DWORD *)(v5 - 2) & 0x200) != 0 )
    {
      if ( (int)PnpFilterResourceRequirementsList(*v5, *(unsigned int **)(v9 + 416), &v21, &v20) >= 0 && v21 )
      {
        *v5 = v21;
      }
      else
      {
        *((_DWORD *)v5 - 4) &= ~0x200u;
      }
    }
    v14 = IopResourceRequirementsListToReqList((__int64)(v5 - 3), v5 + 1);
    if ( v14 >= 0 )
    {
      v15 = *v7;
      if ( *v7 )
      {
        IopRearrangeReqList(*v7);
        if ( *(_QWORD *)(v15 + 24) )
        {
          v16 = *(_DWORD *)(v15 + 32);
          v17 = 0;
          *((_DWORD *)v5 + 8) = v14;
          if ( v16 >= 3 )
          {
            v17 = v16;
          }
          ++*a3;
          *((_DWORD *)v5 - 2) = v17;
          goto LABEL_13;
        }
        PnpFreeResourceRequirementsForAssignTable((unsigned __int64)(v5 - 3), (unsigned __int64)(v5 + 5));
        v14 = -1073741438;
      }
    }
    *((_DWORD *)v5 + 8) = v14;
    goto LABEL_12;
  }
  return *a3 == 0 ? 0xC0000001 : 0;
}
