/*
 * XREFs of ?ConfigureSysMm@ADAPTER_RENDER@@QEAAJPEATSYSMM_IOMMU_STATE@@@Z
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PHYSICAL_MEMORY_RANGE@@$01@@QEAAPEAU_DXGK_PHYSICAL_MEMORY_RANGE@@I@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::ConfigureSysMm(ADAPTER_RENDER *this, union SYSMM_IOMMU_STATE *a2)
{
  signed __int32 *v2; // r9
  signed __int32 v5; // eax
  const signed __int32 *v6; // r8
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  PVOID v10; // rax
  __int64 v11; // r8
  DXGADAPTER *v12; // rcx
  int v13; // eax
  __int128 v14; // xmm1
  __int64 v15; // rcx
  __int64 v17; // rdi
  const wchar_t *v18; // r9
  __int128 v19; // [rsp+50h] [rbp-59h] BYREF
  __int128 v20; // [rsp+60h] [rbp-49h]
  struct _DXGKARG_QUERYADAPTERINFO v21; // [rsp+78h] [rbp-31h] BYREF
  PVOID P; // [rsp+A8h] [rbp-1h] BYREF
  char v23; // [rsp+B0h] [rbp+7h] BYREF
  unsigned int v24; // [rsp+D0h] [rbp+27h]

  v2 = (signed __int32 *)*((_QWORD *)this + 2);
  P = 0LL;
  v24 = 0;
  v5 = v2[720];
  v6 = v2 + 571;
  if ( (v5 & 1) != 0 && _bittest(v6, 0xBu) )
  {
    v7 = 2 - ((v5 & 0x10) != 0);
  }
  else
  {
    v7 = 0;
    if ( !_bittest(v6, 0xBu) )
    {
      goto LABEL_8;
    }
  }
  *(_QWORD *)&v21.Type = 22LL;
  *(_QWORD *)&v21.InputDataSize = 0LL;
  v21.pOutputData = &v19;
  *(_QWORD *)&v21.Flags.0 = 0LL;
  v19 = 0LL;
  HIDWORD(v21.hKmdProcessHandle) = 0;
  v21.pInputData = 0LL;
  v21.OutputDataSize = 16;
  v8 = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v2, &v21, (__int64)v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    v17 = v8;
    WdLogSingleEntry1(2LL, v8);
    v18 = L"Failed to query number of hardware reserved ranges. Status 0x%I64x";
    goto LABEL_18;
  }
  if ( (_DWORD)v19 )
  {
    v10 = PagedPoolZeroedArray<_DXGK_PHYSICAL_MEMORY_RANGE,2>::AllocateElements(&P, v19);
    if ( v10 )
    {
      v12 = (DXGADAPTER *)*((_QWORD *)this + 2);
      *((_QWORD *)&v19 + 1) = v10;
      if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v12, &v21, v11) < 0 )
      {
        WdLogSingleEntry1(1LL, 4389LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 4389LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_8;
    }
    WdLogSingleEntry1(2LL, (unsigned int)v19);
    v17 = (unsigned int)v19;
    v18 = L"Failed to allocate array for hardware reserved ranges. ArraySize=%u";
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, v17, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_10;
  }
LABEL_8:
  v13 = SysMmFinalizeInitialization(
          *(_QWORD *)(*((_QWORD *)this + 2) + 224LL),
          *(_QWORD *)(*((_QWORD *)this + 2) + 2216LL),
          (*(_DWORD *)(*((_QWORD *)this + 2) + 2284LL) & 0x800) != 0,
          (*(_DWORD *)(*((_QWORD *)this + 2) + 2284LL) & 0x2000) != 0,
          (__int64 *)P,
          v24,
          v7,
          (unsigned int *)a2);
  v9 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(3LL, v13);
  }
  else
  {
    v9 = 0;
    *(_QWORD *)&v19 = ADAPTER_RENDER::IommuOnEnable;
    *((_QWORD *)&v19 + 1) = ADAPTER_RENDER::IommuOnDisable;
    *(_QWORD *)&v20 = ADAPTER_RENDER::IommuBeginExclusiveAccess;
    *((_QWORD *)&v20 + 1) = ADAPTER_RENDER::IommuEndExclusiveAccess;
    v14 = v20;
    v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 224LL);
    *(_OWORD *)(v15 + 320) = v19;
    *(_QWORD *)(v15 + 352) = this;
    *(_OWORD *)(v15 + 336) = v14;
  }
LABEL_10:
  if ( P != &v23 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v9;
}
