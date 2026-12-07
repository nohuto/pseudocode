/*
 * XREFs of PnpAllocateResources
 * Callers:
 *     IopLegacyResourceAllocation
 *     PnpAssignResourcesToDevices
 * Callees:
 *     IopCommitConfiguration
 *     IopReleaseFilteredBootResources
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     PipClearDevNodeFlags
 *     PipSetDevNodeFlags
 *     PnpBuildCmResourceLists
 *     PnpFindBestConfiguration
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpRebalance
 *     qsort
 */

__int64 __fastcall PnpAllocateResources(unsigned int a1, _DWORD *a2, char a3, _BYTE *a4)
{
  __int64 v4; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v9; // rdi
  int ResourceRequirementsForAssignTable; // ebp
  int v12; // edx
  int v13; // r15d
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // r15d
  _DWORD *v22; // rbx
  ULONG_PTR v23; // r14
  int BestConfiguration; // eax
  _DWORD *v25; // rax
  _DWORD *v26; // rcx
  _OWORD *v27; // rdx
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __int128 v30; // xmm4
  __int128 v31; // xmm5
  unsigned int v32; // eax
  _DWORD *v33; // rcx
  unsigned __int64 i; // rbx
  _DWORD *v35; // rax
  unsigned __int64 v36; // rcx
  int v37; // eax
  _DWORD *v38; // rcx
  unsigned __int64 v39; // rax
  __int128 v40; // [rsp+30h] [rbp-38h] BYREF
  size_t NumOfElements; // [rsp+80h] [rbp+18h] BYREF

  v4 = a1;
  v40 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  }
  LODWORD(NumOfElements) = v4;
  v9 = (unsigned __int64)&a2[16 * v4];
  ResourceRequirementsForAssignTable = PnpGetResourceRequirementsForAssignTable(
                                         (unsigned __int64)a2,
                                         v9,
                                         &NumOfElements);
  if ( ResourceRequirementsForAssignTable < 0 )
  {
    goto LABEL_6;
  }
  v12 = 0;
  v13 = 1;
  if ( !IopBootConfigsReserved )
  {
    v25 = a2;
    if ( (unsigned __int64)a2 < v9 )
    {
      while ( (int)v25[14] < 0 || *((_QWORD *)v25 + 3) )
      {
        v25 += 16;
        if ( (unsigned __int64)v25 >= v9 )
        {
          goto LABEL_47;
        }
      }
      v12 = 1;
    }
LABEL_47:
    if ( v25 != (_DWORD *)v9 && (unsigned __int64)a2 < v9 )
    {
      v35 = a2 + 2;
      v36 = ((unsigned __int64)((v4 << 6) - 1) >> 6) + 1;
      do
      {
        if ( (int)v35[12] < 0 || *((_QWORD *)v35 + 2) )
        {
          *v35 |= 0x20u;
          v35[12] = -1073741267;
        }
        v35 += 16;
        --v36;
      }
      while ( v36 );
    }
    if ( v12 )
    {
      goto LABEL_40;
    }
  }
  v14 = a2;
  if ( (unsigned __int64)a2 < v9 )
  {
    while ( 1 )
    {
      v15 = *v14 ? *(_QWORD *)(*(_QWORD *)(*v14 + 312LL) + 40LL) : 0LL;
      if ( (*(_DWORD *)(v15 + 396) & 0x40) != 0 && v14[3] )
      {
        break;
      }
      v14 += 8;
      if ( (unsigned __int64)v14 >= v9 )
      {
        goto LABEL_18;
      }
    }
    v13 = 0;
  }
LABEL_18:
  if ( v14 == (_QWORD *)v9 || (unsigned __int64)a2 >= v9 )
  {
    v16 = NumOfElements;
  }
  else
  {
    v16 = NumOfElements;
    v17 = a2 + 2;
    do
    {
      v18 = *((_QWORD *)v17 - 1);
      if ( v18 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(v18 + 312) + 40LL);
      }
      else
      {
        v19 = 0LL;
      }
      if ( (*(_DWORD *)(v19 + 396) & 0x40) == 0 || !*((_QWORD *)v17 + 2) )
      {
        v20 = *v17;
        if ( (*v17 & 0x20) == 0 )
        {
          v17[12] = -1073741267;
          *v17 = v20 | 0x20;
          --v16;
        }
      }
      v17 += 16;
    }
    while ( (unsigned __int64)(v17 - 2) < v9 );
  }
  if ( !v16 )
  {
    ResourceRequirementsForAssignTable = -1073741823;
    goto LABEL_40;
  }
  if ( v16 != (_DWORD)v4 )
  {
    v26 = a2;
    if ( (unsigned __int64)a2 < v9 )
    {
      v27 = (_OWORD *)(v9 - 64);
      do
      {
        if ( (v26[2] & 0x20) != 0 )
        {
          v9 -= 64LL;
          v28 = *(_OWORD *)v26;
          v29 = *((_OWORD *)v26 + 1);
          v30 = *((_OWORD *)v26 + 2);
          v31 = *((_OWORD *)v26 + 3);
          *(_OWORD *)v26 = *v27;
          *((_OWORD *)v26 + 1) = v27[1];
          *((_OWORD *)v26 + 2) = v27[2];
          *((_OWORD *)v26 + 3) = v27[3];
          *v27 = v28;
          v27[1] = v29;
          v27[2] = v30;
          v27[3] = v31;
          v27 -= 4;
        }
        else
        {
          v26 += 16;
        }
      }
      while ( (unsigned __int64)v26 < v9 );
    }
  }
  if ( v16 > 1 )
  {
    v32 = 0;
    v33 = a2 + 5;
    do
    {
      *v33 = v32++;
      v33 += 16;
    }
    while ( v32 < v16 );
    qsort(a2, v16, 0x40uLL, PnpCompareResourceRequestPriority);
  }
  if ( v13 )
  {
    ResourceRequirementsForAssignTable = PnpFindBestConfiguration((__int64)a2, v16, (__int64 **)&v40);
    if ( ResourceRequirementsForAssignTable >= 0 )
    {
      ResourceRequirementsForAssignTable = IopCommitConfiguration((_QWORD **)&v40);
      for ( i = (unsigned __int64)a2; i < v9; i += 64LL )
      {
        if ( ResourceRequirementsForAssignTable < 0 )
        {
          *(_DWORD *)(i + 56) = -1073741800;
        }
        else
        {
          PnpBuildCmResourceLists(i, i + 64, 0);
        }
      }
      goto LABEL_39;
    }
  }
  else
  {
    ResourceRequirementsForAssignTable = -1073741823;
  }
  v21 = 0;
  v22 = a2;
  if ( (unsigned __int64)a2 >= v9 )
  {
    goto LABEL_39;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)v22 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 312LL) + 40LL);
    }
    else
    {
      v23 = 0LL;
    }
    BestConfiguration = PnpFindBestConfiguration((__int64)v22, 1u, (__int64 **)&v40);
    ResourceRequirementsForAssignTable = BestConfiguration;
    if ( BestConfiguration >= 0 )
    {
      v21 = 1;
      ResourceRequirementsForAssignTable = IopCommitConfiguration((_QWORD **)&v40);
      if ( ResourceRequirementsForAssignTable < 0 )
      {
        v22[14] = -1073741800;
      }
      else
      {
        PnpBuildCmResourceLists((unsigned __int64)v22, (unsigned __int64)(v22 + 16), 0);
      }
      goto LABEL_38;
    }
    if ( BestConfiguration == -1073741670 )
    {
      goto LABEL_67;
    }
    if ( !v21 && (a2[2] & 0x80u) == 0 )
    {
      break;
    }
    v22[2] |= 0x20u;
    v22[14] = -1073741267;
LABEL_38:
    v22 += 16;
    if ( (unsigned __int64)v22 >= v9 )
    {
      goto LABEL_39;
    }
  }
  PipSetDevNodeFlags(v23, 0x40000);
  ResourceRequirementsForAssignTable = PnpRebalance(v23, v22, 1u, 0);
  PipClearDevNodeFlags(v23, 0x40000);
  if ( ResourceRequirementsForAssignTable < 0 )
  {
    v37 = -1073741800;
    if ( ResourceRequirementsForAssignTable == -1073739512 )
    {
      v37 = -1073739512;
    }
    v22[14] = v37;
    goto LABEL_38;
  }
  if ( a4 )
  {
    *a4 = 1;
  }
  v22 += 16;
LABEL_67:
  if ( (unsigned __int64)v22 < v9 )
  {
    if ( ResourceRequirementsForAssignTable == -1073741670 )
    {
      do
      {
        v22[14] = -1073741670;
        v22 += 16;
      }
      while ( (unsigned __int64)v22 < v9 );
    }
    else
    {
      v38 = v22 + 2;
      v39 = ((v9 - (unsigned __int64)v22 - 1) >> 6) + 1;
      do
      {
        *v38 |= 0x20u;
        v38[12] = -1073741267;
        v38 += 16;
        --v39;
      }
      while ( v39 );
    }
  }
LABEL_39:
  IopReleaseFilteredBootResources((unsigned __int64)a2, v9);
LABEL_40:
  PnpFreeResourceRequirementsForAssignTable((unsigned __int64)a2, v9);
LABEL_6:
  if ( !a3 )
  {
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ResourceRequirementsForAssignTable;
}
