/*
 * XREFs of VidSchiOpenProcessAdapterInfo
 * Callers:
 *     VidSchiCreateDeviceInternal
 * Callees:
 *     ??0VIDSCH_PROCESS_ADAPTER_INFO@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDSCH_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_NODE_STATISTICS@@$07$0DCGBGJFG@@@QEAAPEAPEAU_VIDSCH_NODE_STATISTICS@@I@Z
 *     DxgkLogInternalTriageEvent
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VidSchiOpenProcessAdapterInfo(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v3; // r13
  _DWORD *v6; // rcx
  VIDSCH_PROCESS_ADAPTER_INFO *Pool2; // rax
  NTSTATUS v8; // r12d
  unsigned int v9; // r14d
  PVOID v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rcx
  _QWORD *v15; // rax
  unsigned int v16; // r10d
  __int64 v17; // r11
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  int *v23; // r10
  __int64 v24; // rax
  wchar_t *v25; // r10
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r8d
  const void **v29; // rcx
  const void **v30; // rdx
  const void *v31; // rdx
  unsigned int v32; // r14d
  _QWORD *v33; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned int i; // r14d
  void *v42; // rcx
  unsigned int j; // r14d
  __int64 v44; // rcx
  unsigned int v45; // edx
  PVOID *v46; // rcx
  PVOID *v47; // rax
  __int64 v48; // r15
  __int64 v49; // rcx
  unsigned int v50; // eax
  _QWORD *v51; // rdx
  _QWORD *v52; // rcx
  VIDSCH_PROCESS_ADAPTER_INFO *v53; // rcx
  PPCW_DATA Data; // [rsp+20h] [rbp-88h]
  __int64 v55; // [rsp+28h] [rbp-80h]
  __int64 v56; // [rsp+30h] [rbp-78h]
  __int64 v57; // [rsp+38h] [rbp-70h]
  _PCW_DATA v58; // [rsp+50h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v60; // [rsp+B0h] [rbp+8h]
  wchar_t *pszDest; // [rsp+B8h] [rbp+10h]
  __int64 v62; // [rsp+C0h] [rbp+18h]

  v2 = *(unsigned int *)(a2 + 4);
  v3 = a1 + 333;
  ExAcquirePushLockExclusiveEx(a1 + 333, 0);
  v6 = *(_DWORD **)(a1[4] + 8 * v2);
  if ( v6 )
  {
    ++*v6;
    goto LABEL_31;
  }
  Pool2 = (VIDSCH_PROCESS_ADAPTER_INFO *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, '2aiV');
  if ( Pool2 )
  {
    *(_QWORD *)(a1[4] + 8 * v2) = VIDSCH_PROCESS_ADAPTER_INFO::VIDSCH_PROCESS_ADAPTER_INFO(Pool2);
    **(_DWORD **)(a1[4] + 8 * v2) = 1;
    if ( NonPagedPoolZeroedArray<_VIDSCH_NODE_STATISTICS *,8,845244758>::AllocateElements(
           (PVOID *)(*(_QWORD *)(a1[4] + 8 * v2) + 8LL),
           *(_DWORD *)(a2 + 84)) )
    {
      v8 = 0;
      pszDest = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( pszDest )
      {
        v9 = 0;
        if ( *(_DWORD *)(a2 + 80) )
        {
          do
          {
            v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, '2aiV');
            v11 = *(_QWORD *)(a1[4] + 8 * v2);
            v12 = *(_QWORD **)(v11 + 8);
            if ( v9 < *(_DWORD *)(v11 + 80) )
            {
              v12 += v9;
            }
            *v12 = v10;
            v13 = 8LL * v9;
            v14 = *(_QWORD *)(a1[4] + 8 * v2);
            v15 = *(_QWORD **)(v14 + 8);
            if ( v9 < *(_DWORD *)(v14 + 80) )
            {
              v15 = (_QWORD *)((char *)v15 + v13);
            }
            if ( !*v15 )
            {
              goto LABEL_39;
            }
            v16 = *(_DWORD *)(a2 + 704);
            v17 = *(_QWORD *)(a2 + 632);
            v60 = v16;
            v62 = *(_QWORD *)(a2 + 16);
            v18 = v17 + v13;
            v19 = v17 + v13;
            if ( v9 >= v16 )
            {
              v19 = *(_QWORD *)(a2 + 632);
            }
            v20 = *(_QWORD *)(344LL * *(unsigned __int16 *)(*(_QWORD *)v19 + 6LL)
                            + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 2808LL)
                            + 32);
            v21 = v17 + v13;
            if ( v9 >= v16 )
            {
              v21 = *(_QWORD *)(a2 + 632);
            }
            v22 = *(unsigned __int16 *)(*(_QWORD *)v21 + 8LL);
            DestinationString = 0LL;
            v23 = (int *)(v20 + 74 * v22);
            v24 = *v23;
            if ( (_DWORD)v24 )
            {
              v25 = off_1C004EF00[v24];
            }
            else
            {
              v25 = (wchar_t *)(v23 + 1);
            }
            v26 = v17 + v13;
            if ( v9 >= v60 )
            {
              v26 = v17;
              v18 = v17;
            }
            LODWORD(v57) = *(unsigned __int16 *)(*(_QWORD *)v26 + 8LL);
            LODWORD(v56) = *(unsigned __int16 *)(*(_QWORD *)v18 + 6LL);
            LODWORD(v55) = *(_DWORD *)(v62 + 404);
            LODWORD(Data) = *(_DWORD *)(v62 + 408);
            v8 = RtlStringCbPrintfW(
                   pszDest,
                   0x208uLL,
                   L"pid_%Iu_luid_0x%08X_0x%08X_phys_%u_eng_%u_engtype_%s",
                   a1[330],
                   Data,
                   v55,
                   v56,
                   v57,
                   v25);
            if ( v8 < 0 )
            {
              WdLogSingleEntry0(1LL);
              DxgkLogInternalTriageEvent(
                v39,
                0x40000LL,
                v40,
                (__int64)L"Failed to create name string for GpuPerformanceCounterSetEngine",
                27842LL,
                0LL,
                0LL,
                0LL);
              break;
            }
            RtlInitUnicodeString(&DestinationString, pszDest);
            v27 = *(_QWORD *)(a1[4] + 8 * v2);
            v28 = *(_DWORD *)(v27 + 80);
            v29 = *(const void ***)(v27 + 8);
            v30 = &v29[(unsigned __int64)v13 / 8];
            if ( v9 >= v28 )
            {
              v30 = v29;
            }
            v31 = *v30;
            if ( v9 < v28 )
            {
              v29 = (const void **)((char *)v29 + v13);
            }
            v58.Data = v31;
            v58.Size = 224;
            v8 = PcwCreateInstance(
                   (PPCW_INSTANCE *)*v29 + 27,
                   GpuPerformanceCounterSetEngine,
                   &DestinationString,
                   1u,
                   &v58);
            if ( v8 < 0 )
            {
              WdLogSingleEntry0(1LL);
              DxgkLogInternalTriageEvent(
                v37,
                0x40000LL,
                v38,
                (__int64)L"Failed to create GpuPerformanceCounterSetEngine",
                27850LL,
                0LL,
                0LL,
                0LL);
              break;
            }
          }
          while ( ++v9 < *(_DWORD *)(a2 + 80) );
        }
        operator delete(pszDest);
        if ( v8 >= 0 )
        {
          v32 = 0;
          if ( *(_DWORD *)(a2 + 40) )
          {
            while ( 1 )
            {
              *(_QWORD *)(*(_QWORD *)(a1[4] + 8 * v2) + 8LL * v32 + 88) = ExAllocatePool2(
                                                                            POOL_FLAG_NON_PAGED,
                                                                            0xCuLL,
                                                                            '2aiV');
              if ( !*(_QWORD *)(*(_QWORD *)(a1[4] + 8 * v2) + 8LL * v32 + 88) )
              {
                break;
              }
              if ( ++v32 >= *(_DWORD *)(a2 + 40) )
              {
                goto LABEL_30;
              }
            }
LABEL_39:
            WdLogSingleEntry0(3LL);
            goto LABEL_40;
          }
LABEL_30:
          v33 = (_QWORD *)(*(_QWORD *)(a1[4] + 8 * v2) + 216LL);
          v33[1] = v33;
          *v33 = v33;
LABEL_31:
          ExReleasePushLockExclusiveEx(v3, 0);
          return 0LL;
        }
      }
      else
      {
        WdLogSingleEntry0(1LL);
        DxgkLogInternalTriageEvent(
          v35,
          0x40000LL,
          v36,
          (__int64)L"Failed to create name string for GpuPerformanceCounterSetEngine",
          27809LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry0(3LL);
    }
LABEL_40:
    for ( i = 0; i < *(_DWORD *)(a2 + 40); ++i )
    {
      v42 = *(void **)(*(_QWORD *)(a1[4] + 8 * v2) + 8LL * i + 88);
      if ( v42 )
      {
        ExFreePoolWithTag(v42, 0);
        *(_QWORD *)(*(_QWORD *)(a1[4] + 8 * v2) + 8LL * i + 88) = 0LL;
      }
    }
    for ( j = 0; j < *(_DWORD *)(a2 + 80); ++j )
    {
      v44 = *(_QWORD *)(a1[4] + 8 * v2);
      v45 = *(_DWORD *)(v44 + 80);
      v46 = *(PVOID **)(v44 + 8);
      v47 = &v46[j];
      if ( j >= v45 )
      {
        v47 = v46;
      }
      if ( *v47 )
      {
        v48 = j;
        if ( j < v45 )
        {
          v46 = (PVOID *)((char *)v46 + v48 * 8);
        }
        ExFreePoolWithTag(*v46, 0);
        v49 = *(_QWORD *)(a1[4] + 8 * v2);
        v50 = *(_DWORD *)(v49 + 80);
        v51 = *(_QWORD **)(v49 + 8);
        v52 = &v51[v48];
        if ( j >= v50 )
        {
          v52 = v51;
        }
        *v52 = 0LL;
      }
    }
    v53 = *(VIDSCH_PROCESS_ADAPTER_INFO **)(a1[4] + 8 * v2);
    if ( v53 )
    {
      VIDSCH_PROCESS_ADAPTER_INFO::`scalar deleting destructor'(v53);
      ExFreePoolWithTag(*(PVOID *)(a1[4] + 8 * v2), 0);
      *(_QWORD *)(a1[4] + 8 * v2) = 0LL;
    }
    goto LABEL_56;
  }
  WdLogSingleEntry0(3LL);
LABEL_56:
  ExReleasePushLockExclusiveEx(v3, 0);
  return 3221225495LL;
}
