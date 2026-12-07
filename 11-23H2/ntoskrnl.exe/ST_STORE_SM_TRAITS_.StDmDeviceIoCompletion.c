/*
 * XREFs of ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StDmEtaPerformIo@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmSinglePageRetrieveSync@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAX1K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDeviceIoIsFailed@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DEVICE_IO@1@PEAJ@Z
 *     ?StDeviceWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 *     ?StDmDeviceIoTransfer@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@PEAU_ST_DEVICE_IO@1@@Z
 *     ?StDmIsCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@K@Z
 *     ?StRegionReadDereference@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ExFreePoolWithTag
 *     KeQueryPerformanceCounter
 *     SmEtwEnabled
 *     SmEtwLogRegionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmDeviceIoCompletion(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v5; // r15
  __int64 k; // rsi
  __int64 v7; // r13
  __int64 m; // rbp
  LARGE_INTEGER v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // r11d
  int v13; // ebp
  _DWORD *v14; // rax
  __int64 v15; // r8
  int v16; // r13d
  REGHANDLE *v17; // rax
  char v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  int v21; // r11d
  unsigned int IsCurrentRegion; // eax
  unsigned int v23; // eax
  __int64 v24; // rbp
  unsigned int v25; // eax
  __int64 i; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v28; // rcx
  __int64 v29; // r9
  _DWORD *v30; // rax
  LARGE_INTEGER v31; // rax
  __int64 v32; // r8
  __int64 j; // rcx
  unsigned __int64 v34; // rax
  __int64 v36; // [rsp+80h] [rbp+8h] BYREF
  __int64 v37; // [rsp+88h] [rbp+10h]

  v2 = a2 + 8;
  v5 = (unsigned int)(*(_DWORD *)(a2 + 24) >> *(_DWORD *)(a1 + 812));
  LODWORD(v36) = 0;
  v37 = *(_QWORD *)(a1 + 1032);
  if ( *(_QWORD *)(a2 + 16) )
  {
    v23 = *(_DWORD *)(a2 + 28);
    if ( (v23 & 8) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 1000);
      v25 = v23 >> 5;
      for ( i = *(_QWORD *)(v24 + 16); *(_DWORD *)i < v25; i += 32LL )
      {
        ;
      }
      if ( v2 == *(_QWORD *)(i + 24) )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v28 = 7LL * *(_QWORD *)(i + 8);
        *(_QWORD *)(i + 24) |= 1uLL;
        *(_QWORD *)(i + 8) = (unsigned __int64)(PerformanceCounter.QuadPart + v28 - *(_QWORD *)(i + 16)) >> 3;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v24 + 8));
    }
    if ( (unsigned int)ST_STORE<SM_TRAITS>::StDeviceIoIsFailed(v2, &v36) )
    {
      v13 = v36;
      ST_STORE<SM_TRAITS>::StDmDeviceError(a1, 1, v36);
    }
    else
    {
      v13 = ST_STORE<SM_TRAITS>::StDmDeviceIoTransfer(a1, v29, v2);
      v30 = *(_DWORD **)(a1 + 1816);
      if ( v30 )
      {
        if ( v13 >= 0 )
        {
          ++*v30;
        }
        if ( (*(_DWORD *)(a2 + 28) & 4) == 0 )
        {
          v31 = KeQueryPerformanceCounter(0LL);
          v32 = *(_QWORD *)(a1 + 1816);
          v36 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 4LL);
          j = *(_QWORD *)(v32 + 1328);
          v34 = v31.QuadPart - v36;
          if ( *(_QWORD *)j < v34 || j != *(_QWORD *)(v32 + 1344) && *(_QWORD *)(j - 16) >= v34 )
          {
            for ( j = *(_QWORD *)(v32 + 1344); *(_QWORD *)j < v34; j += 16LL )
            {
              ;
            }
            *(_QWORD *)(v32 + 1328) = j;
          }
          ++*(_DWORD *)(j + 8);
        }
      }
    }
    ST_STORE<SM_TRAITS>::StDeviceWorkItemCleanup((_DWORD *)a1, a2);
  }
  else
  {
    for ( k = a1 + 1104; *(_DWORD *)k != (_DWORD)v5; k += 24LL )
    {
      ;
    }
    v7 = *(_QWORD *)(a1 + 1000);
    for ( m = *(_QWORD *)(v7 + 24); *(_DWORD *)m < *(_DWORD *)(a1 + 784); m += 32LL )
    {
      ;
    }
    if ( v2 == *(_QWORD *)(m + 24) )
    {
      v9 = KeQueryPerformanceCounter(0LL);
      v10 = 7LL * *(_QWORD *)(m + 8);
      *(_QWORD *)(m + 24) |= 1uLL;
      *(_QWORD *)(m + 8) = (unsigned __int64)(v9.QuadPart + v10 - *(_QWORD *)(m + 16)) >> 3;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8));
    if ( (unsigned int)ST_STORE<SM_TRAITS>::StDeviceIoIsFailed(v2, &v36) )
    {
      v13 = v36;
      ST_STORE<SM_TRAITS>::StDmDeviceError(a1, 1, v36);
      v12 = 0;
    }
    else
    {
      v14 = *(_DWORD **)(a1 + 1816);
      v13 = v12;
      if ( v14 )
      {
        ++*v14;
      }
    }
    v15 = *(unsigned __int16 *)(v37 + 2 * v5);
    if ( (v15 & 0x8000u) == 0LL )
    {
      if ( (*(_DWORD *)(a2 + 28) & 1) != 0 )
      {
        ++*(_DWORD *)(a1 + 1892);
        v16 = 1;
      }
      else
      {
        v16 = v12;
      }
      ST_STORE<SM_TRAITS>::StRegionReadDereference(a1, v5);
    }
    else
    {
      LOWORD(v15) = v15 & 0x7FFF;
      v16 = 1;
      *(_WORD *)(v37 + 2 * v5) = v15;
      v17 = (REGHANDLE *)SmEtwEnabled(0, v11, v15, (unsigned int)v5);
      if ( v17 )
      {
        SmEtwLogRegionOp(v17, 4, a1, v5, v13, v18, *(_BYTE *)(*(_QWORD *)(a1 + 1048) + v5));
        v20 = v37;
        v21 = 0;
        v19 = (unsigned int)v5;
      }
      if ( (*(_DWORD *)(a2 + 28) & 1) != 0 )
      {
        ++*(_DWORD *)(a1 + 1888);
        if ( (*(_WORD *)(v20 + 2 * v19) & 0x1FFF) != 0 )
        {
          v16 = v21;
        }
      }
    }
    *(_OWORD *)v2 = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    if ( v16 )
    {
      if ( *(_DWORD *)k != -1 )
      {
        ExFreePoolWithTag(*(PVOID *)(k + 8), 0);
        ExFreePoolWithTag(*(PVOID *)(k + 16), 0);
      }
      *(_OWORD *)k = 0LL;
      *(_QWORD *)(k + 16) = 0LL;
      *(_DWORD *)k = -1;
      IsCurrentRegion = ST_STORE<SM_TRAITS>::StDmIsCurrentRegion(a1, v5);
      if ( IsCurrentRegion != 8 )
      {
        ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(a1, IsCurrentRegion, 0xFFFFFFFFLL);
      }
    }
  }
  return (unsigned int)v13;
}
