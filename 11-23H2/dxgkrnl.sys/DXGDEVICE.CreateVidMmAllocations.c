/*
 * XREFs of ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 * Callees:
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProcessSectionAttributes@@YAJPEAXPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ProcessSysMemAttributes@@YAJPEAXIPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DXGDEVICE::CreateVidMmAllocations(
        DXGDEVICE *this,
        __int64 a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct _DXGK_ALLOCATIONINFO *a4,
        struct DXGALLOCATION *a5,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a6,
        char a7)
{
  D3DKMT_CREATEALLOCATIONFLAGS v7; // eax
  bool v8; // r12
  struct _D3DDDI_ALLOCATIONINFO2 *v9; // r11
  struct _D3DKMT_CREATEALLOCATION *v10; // rdi
  DXGDEVICE *v11; // r10
  __int64 v12; // r15
  __int64 v13; // rcx
  struct DXGALLOCATION *v14; // r14
  UINT v15; // ecx
  D3DDDI_ALLOCATIONINFO *hSection; // r12
  PVOID v17; // r13
  __int64 v18; // rdi
  __int64 v19; // rcx
  struct _DXGK_ALLOCATIONINFO *v20; // rsi
  unsigned int v21; // ebx
  struct _D3DKMT_CREATEALLOCATION *v22; // r9
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D Value; // r8d
  __int64 Flags; // rcx
  int v25; // eax
  const struct _D3DKM_CREATESTANDARDALLOCATION *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  DXGDEVICE *v32; // r13
  __int64 MaximumRenamingListLength; // r9
  unsigned int v34; // eax
  int v35; // ecx
  __int64 v36; // rax
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v37; // ecx
  int v38; // edx
  __int64 v40; // rcx
  int v41; // ecx
  __int64 v42; // rax
  unsigned int v43; // edx
  __int64 v44; // rax
  int v45; // eax
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // rax
  void *v49; // rcx
  NTSTATUS v50; // eax
  int v51; // eax
  unsigned __int64 Size; // rdx
  D3DDDI_ALLOCATIONINFO *v53; // rax
  D3DDDI_ALLOCATIONINFO *v54; // rax
  D3DKMT_HANDLE v55; // ecx
  D3DDDI_ALLOCATIONINFO *v56; // r15
  bool v57; // zf
  __int64 v58; // rdi
  int v59; // eax
  D3DKMT_HANDLE v60; // ecx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  _DWORD *v64; // rcx
  _DWORD *v65; // rcx
  _DWORD *v66; // rcx
  _DWORD *v67; // rcx
  __int64 v68; // rax
  UINT v69; // ebx
  struct DXGALLOCATION *v70; // rsi
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rax
  const wchar_t *v74; // r9
  int Object; // [rsp+20h] [rbp-99h]
  PVOID *Objecta; // [rsp+20h] [rbp-99h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-91h]
  __int64 v78; // [rsp+30h] [rbp-89h]
  __int64 v79; // [rsp+38h] [rbp-81h]
  __int64 v80; // [rsp+40h] [rbp-79h]
  __int64 v81; // [rsp+48h] [rbp-71h]
  __int64 v82; // [rsp+50h] [rbp-69h]
  unsigned __int8 v83; // [rsp+60h] [rbp-59h]
  char v84; // [rsp+61h] [rbp-58h] BYREF
  char v85; // [rsp+62h] [rbp-57h]
  char v86; // [rsp+63h] [rbp-56h]
  int v87; // [rsp+64h] [rbp-55h]
  int v88; // [rsp+68h] [rbp-51h] BYREF
  UINT v89; // [rsp+6Ch] [rbp-4Dh]
  __int64 v90; // [rsp+70h] [rbp-49h] BYREF
  __int64 v91; // [rsp+78h] [rbp-41h] BYREF
  PVOID v92; // [rsp+80h] [rbp-39h] BYREF
  SIZE_T v93; // [rsp+88h] [rbp-31h]
  __int64 v94; // [rsp+90h] [rbp-29h] BYREF
  __int64 v95; // [rsp+98h] [rbp-21h] BYREF
  __int64 v96; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v97; // [rsp+A8h] [rbp-11h] BYREF
  struct _D3DKMT_CREATEALLOCATION *v99; // [rsp+108h] [rbp+4Fh]
  struct _DXGK_ALLOCATIONINFO *v101; // [rsp+118h] [rbp+5Fh]
  char v103; // [rsp+138h] [rbp+7Fh]
  __int64 *v104; // [rsp+138h] [rbp+7Fh]

  v101 = a4;
  v99 = (struct _D3DKMT_CREATEALLOCATION *)a2;
  v7 = *(D3DKMT_CREATEALLOCATIONFLAGS *)(a2 + 56);
  v87 = 0;
  v8 = 1;
  v85 = 1;
  v9 = a3;
  v10 = (struct _D3DKMT_CREATEALLOCATION *)a2;
  v11 = this;
  LODWORD(v12) = 0;
  if ( (*(_DWORD *)&v7 & 0x10000) != 0 && a6 )
  {
    LODWORD(v12) = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Can not create StandardAllocation from UserMode and Kernel simultaneously,                        "
       "     returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v12;
  }
  if ( (*(_DWORD *)&v7 & 0x40000) != 0 )
  {
    LOBYTE(a2) = 0;
  }
  else
  {
    a2 = 1LL;
  }
  v83 = a2;
  if ( (*(_WORD *)&v7 & 0x400) != 0 )
  {
    a2 = 1LL;
    v83 = 1;
  }
  v13 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v13 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v13 + 168)) )
    {
      WdLogSingleEntry1(1LL, 4049LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        4049LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v9 = a3;
    v11 = this;
    a4 = v101;
    a2 = v83;
  }
  v14 = a5;
  v15 = 0;
  v89 = 0;
  if ( !v10->NumAllocations )
  {
LABEL_49:
    v10->Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v10->Flags & 0xFFFFBFFF | (v8 << 14));
    return (unsigned int)v12;
  }
  while ( 1 )
  {
    v90 = 0LL;
    hSection = 0LL;
    v91 = 0LL;
    v17 = 0LL;
    v18 = v15;
    v19 = *((_QWORD *)v14 + 6);
    v84 = a2;
    v20 = &a4[v18];
    v21 = (LODWORD(v20->Size) + 4095) & 0xFFFFF000;
    if ( (*(_DWORD *)(v19 + 4) & 0x200F) != 0 )
    {
      v84 = 1;
    }
    v22 = v99;
    if ( !*(_QWORD *)(v19 + 16) && (*(_DWORD *)&v99->Flags & 0x100000) == 0 )
    {
      WdLogSingleEntry1(1LL, 4077LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAllocation->m_pAllocation->m_hDriverAllocation != NULL || pKMTCreateAllocation->Flags.NoKmdAccess",
        4077LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v22 = v99;
      v11 = this;
      v9 = a3;
    }
    Value = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v20->Flags.Value;
    if ( (*(_WORD *)&Value & 0x4000) != 0 )
    {
      a2 = 344LL * ((*((_DWORD *)v14 + 18) >> 12) & 0x3F);
      v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 2928LL) + 16LL) + 2808LL);
      v12 = *(_QWORD *)(a2 + v48 + 40);
      if ( !*((_BYTE *)v11 + 1896) || !v12 )
      {
        v32 = this;
        WdLogSingleEntry2(2LL, (__int64)this, *(_QWORD *)(a2 + v48 + 40));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver asking for history buffer, but device history buffer creation is disabled, or adapter does not have pre"
           "cision data. Device=0x%I64x, PrecisionData=%I64X",
          (__int64)this,
          v12,
          0LL,
          0LL,
          0LL);
        v10 = v99;
        LODWORD(v12) = -1073741823;
        goto LABEL_145;
      }
    }
    if ( a7 )
    {
      v40 = *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL);
      if ( v40 )
      {
        hSection = *(D3DDDI_ALLOCATIONINFO **)(v40 + 192);
      }
      v10 = v99;
      if ( (*(_DWORD *)&v99->Flags & 0x80u) != 0 )
      {
        v87 = 1;
      }
      goto LABEL_35;
    }
    Flags = (unsigned int)v22->Flags;
    v25 = *(_DWORD *)&v22->Flags & 0x20;
    v86 = 0;
    if ( (Flags & 0x10000) != 0 )
    {
      if ( v25 )
      {
        hSection = (D3DDDI_ALLOCATIONINFO *)v9[v18].hSection;
        v20->Flags.Value = *(_DWORD *)&Value | 0x10;
        goto LABEL_20;
      }
      if ( (Flags & 0x20000) == 0 )
      {
        goto LABEL_20;
      }
      v104 = (__int64 *)(&v9->hSection + 12 * v18);
      v49 = (void *)*v104;
      v92 = 0LL;
      v50 = ObReferenceObjectByHandle(v49, 0x20000u, MmSectionObjectType, 1, &v92, 0LL);
      v17 = v92;
      v12 = v50;
      if ( v50 < 0 )
      {
        WdLogSingleEntry2(2LL, *v104, v50);
        v73 = *v104;
        v74 = L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x";
LABEL_159:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v74, v73, v12, 0LL, 0LL, 0LL);
        goto LABEL_143;
      }
      v20->Flags.Value |= 0x400000u;
      v51 = ProcessSectionAttributes(v17, v20);
      v12 = v51;
      if ( v51 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, v51);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to query section attributes. Device=0x%I64x, Status=%I64X",
          (__int64)this,
          v12,
          0LL,
          0LL,
          0LL);
        goto LABEL_142;
      }
      a2 = *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL);
      *(_DWORD *)(a2 + 12) |= 0x400u;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL) + 192LL) = v17;
      *(_DWORD *)(a2 + 204) = v20->Alignment;
      *(_DWORD *)(a2 + 12) ^= (*(_DWORD *)(a2 + 12) ^ (v20->Flags.Value << 9)) & 0x800;
LABEL_103:
      v9 = a3;
LABEL_104:
      v11 = this;
      v22 = v99;
      goto LABEL_20;
    }
    if ( v25 )
    {
      if ( (*((_DWORD *)DXGPROCESS::GetCurrent(Flags, a2) + 106) & 0x100) != 0 )
      {
        v9 = a3;
        hSection = (D3DDDI_ALLOCATIONINFO *)a3[v18].hSection;
        v20->Flags.Value |= 0x10u;
        *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL) |= 0x20000000u;
      }
      else
      {
        Size = v20->Size;
        if ( Size > v21 )
        {
          v12 = -1073741811LL;
          WdLogSingleEntry2(2LL, Size, -1073741811LL);
          v73 = v20->Size;
          v74 = L"Overflow rounding allocation size 0x%I64x to next page boundary returning 0x%I64x";
          goto LABEL_159;
        }
        v20->Size = v21;
        v53 = (D3DDDI_ALLOCATIONINFO *)(*((__int64 (__fastcall **)(_QWORD, _QWORD))a6 + 4))(*((_QWORD *)a6 + 5), v21);
        hSection = v53;
        if ( !v53 )
        {
          WdLogSingleEntry1(2LL, 4196LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot allocate memory allocation for existing sys mem.",
            4196LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_163;
        }
        v9 = a3;
        a3[v18].hSection = v53;
      }
      goto LABEL_104;
    }
    if ( (*(_BYTE *)&Value & 0x10) != 0 )
    {
      hSection = (D3DDDI_ALLOCATIONINFO *)v9[v18].hSection;
      goto LABEL_20;
    }
    if ( (*(_DWORD *)&Value & 0x400000) != 0 )
    {
      if ( v22->NumAllocations != 1 || (*(_DWORD *)&Value & 0x2000000) == 0 || !a6 || !*((_QWORD *)a6 + 4) )
      {
        WdLogSingleEntry1(1LL, 4215LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pKMTCreateAllocation->NumAllocations == 1) && (pDriverAllocations[i].Flags.DoDPrimary) && (pCreateStandardAll"
           "ocation != NULL) && (pCreateStandardAllocation->pfnAllocateSysMem != NULL)",
          4215LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v17 = (PVOID)(*((__int64 (__fastcall **)(_QWORD, _QWORD))a6 + 4))(*((_QWORD *)a6 + 5), v21);
      if ( !v17 )
      {
        WdLogSingleEntry1(2LL, 4221LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot create section object for DoD primary backing store.",
          4221LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_163;
      }
      v86 = 1;
      goto LABEL_103;
    }
LABEL_20:
    v26 = a6;
    if ( !a6 || (*(_DWORD *)a6 & 0x40) == 0 )
    {
      goto LABEL_21;
    }
    if ( *((_QWORD *)a6 + 41) )
    {
      v54 = (D3DDDI_ALLOCATIONINFO *)*((_QWORD *)a6 + 42);
      if ( !v54 )
      {
        v20->Flags.Value |= 0x400000u;
        ObfReferenceObject(*((PVOID *)a6 + 41));
        v26 = a6;
        v22 = v99;
        v11 = this;
        a2 = *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL);
        v17 = (PVOID)*((_QWORD *)a6 + 41);
        v9 = a3;
        v55 = *(_DWORD *)(a2 + 12) | 0x400;
        *(_DWORD *)(a2 + 12) = v55;
        *(_QWORD *)(a2 + 192) = *((_QWORD *)a6 + 41);
        goto LABEL_109;
      }
    }
    else
    {
      if ( !*((_QWORD *)a6 + 42) )
      {
        WdLogSingleEntry1(2LL, 4243LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Section object or SystemMem is not supplied for a cross adapter allocation.",
          4243LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_163:
        LODWORD(v12) = -1073741823;
        goto LABEL_143;
      }
      v54 = (D3DDDI_ALLOCATIONINFO *)*((_QWORD *)a6 + 42);
    }
    v20->Flags.Value |= 0x10u;
    hSection = v54;
    a2 = *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL);
    v55 = *(_DWORD *)(a2 + 12) | 0x200;
    *(_QWORD *)(a2 + 192) = v54;
    *(_DWORD *)(a2 + 12) = v55;
LABEL_109:
    *(_DWORD *)(a2 + 204) = *((_DWORD *)v26 + 98);
    *(_DWORD *)(a2 + 12) = v55 ^ ((unsigned __int16)v55 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)v26 << 7)) & 0x800;
LABEL_21:
    if ( (v9[v18].Flags.Value & 4) != 0 )
    {
      v20->AllocationPriority = v9[v18].Priority;
    }
    else if ( !v20->AllocationPriority )
    {
      WdLogSingleEntry1(2LL, 4289LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"KMD should set a non-zero initial priority for allocations.",
        4289LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v22 = v99;
      v11 = this;
    }
    v27 = *((_QWORD *)v14 + 5);
    LOBYTE(a2) = 0;
    v103 = 0;
    if ( v27 )
    {
      if ( (v20->Flags.Value & 0x100000) != 0 )
      {
        LOBYTE(a2) = 1;
        v103 = 1;
        if ( !*(_QWORD *)(*(_QWORD *)(v27 + 56) + 184LL) )
        {
          v56 = 0LL;
          v57 = (*(_DWORD *)&v22->Flags & 0x10000) == 0;
          v93 = 0LL;
          if ( !v57 && hSection )
          {
            v56 = hSection;
            v93 = v22->pStandardAllocation->ExistingHeapData.Size;
          }
          v58 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 760LL);
          LOBYTE(Object) = BYTE1(*((_DWORD *)DXGPROCESS::GetCurrent(v27, a2) + 106)) & 1;
          v59 = (*(__int64 (__fastcall **)(_QWORD, __int64, D3DDDI_ALLOCATIONINFO *, SIZE_T, int))(*(_QWORD *)(v58 + 8)
                                                                                                 + 1200LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL) + 184LL,
                  v56,
                  v93,
                  Object);
          v12 = v59;
          if ( v59 < 0 )
          {
            WdLogSingleEntry1(2LL, v59);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to create VIDMM_CROSSADAPTER_ALLOC, returning 0x%I64x",
              v12,
              0LL,
              0LL,
              0LL,
              0LL);
            if ( v86 )
            {
LABEL_142:
              ObfDereferenceObject(v17);
            }
LABEL_143:
            v10 = v99;
LABEL_144:
            v32 = this;
            goto LABEL_145;
          }
          a2 = 1LL;
          v11 = this;
        }
      }
    }
    v10 = v99;
    if ( (*(_DWORD *)&v99->Flags & 0x10020) == 0x10020 )
    {
      if ( (*((_BYTE *)v11 + 1901) & 1) == 0 )
      {
        if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v27, a2) + 106) & 0x10) == 0 )
        {
          LODWORD(v12) = ProcessSysMemAttributes(hSection, v21, v20);
          if ( (int)v12 < 0 )
          {
            goto LABEL_144;
          }
        }
        v11 = this;
        LOBYTE(a2) = v103;
      }
      if ( (*(_DWORD *)&v99->Flags & 2) != 0 )
      {
        a2 = *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL);
        v60 = *(_DWORD *)(a2 + 12) | 0x200;
        *(_QWORD *)(a2 + 192) = hSection;
        *(_DWORD *)(a2 + 12) = v60;
        *(_DWORD *)(a2 + 204) = v20->Alignment;
        *(_DWORD *)(a2 + 12) = v60 ^ ((unsigned __int16)v60 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v20->Flags.0 << 9)) & 0x800;
        LOBYTE(a2) = v103;
      }
    }
    if ( hSection )
    {
      if ( (*(_DWORD *)&v99->Flags & 0x80u) != 0 )
      {
        v61 = *((_QWORD *)v14 + 6);
        v87 = 1;
        *(_DWORD *)(v61 + 4) |= 0x8000000u;
        v62 = *((_QWORD *)v14 + 5);
        if ( v62 )
        {
          v63 = *(_QWORD *)(v62 + 56);
          if ( v63 )
          {
            *(_DWORD *)(v63 + 12) |= 0x1000u;
          }
        }
      }
    }
    if ( (_BYTE)a2 )
    {
      v28 = *(_QWORD *)(*((_QWORD *)v14 + 5) + 56LL) + 184LL;
    }
    else
    {
      v28 = 0LL;
    }
    LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, struct _DXGK_ALLOCATIONINFO *, _QWORD, PVOID, __int64, __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 760LL) + 8LL) + 112LL))(
                     *((_QWORD *)v11 + 99),
                     v20,
                     *((_QWORD *)v14 + 6),
                     v17,
                     v28,
                     &v90);
    if ( v86 )
    {
      ObfDereferenceObject(v17);
    }
    if ( (int)v12 < 0 )
    {
      goto LABEL_144;
    }
    v30 = v90;
    if ( !v90 )
    {
      WdLogSingleEntry1(1LL, 4391LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmMultiGlobalAlloc", 4391LL, 0LL, 0LL, 0LL, 0LL);
      v30 = v90;
    }
    *(_QWORD *)(*((_QWORD *)v14 + 6) + 8LL) = v30;
    if ( a6 )
    {
      v41 = *((_DWORD *)a6 + 4);
      if ( v41 == 4 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v67 = (_DWORD *)*((_QWORD *)a6 + 3);
          LODWORD(v82) = v67[5];
          LODWORD(v81) = v67[4];
          LODWORD(v80) = v67[3];
          LODWORD(v79) = v67[2];
          LODWORD(v78) = v67[1];
          LODWORD(HandleInformation) = *v67;
          LODWORD(Objecta) = *(_DWORD *)a6;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (__int64)v67,
            &EventCddStandardAllocationGdiSurface,
            v29,
            *((_QWORD *)v14 + 6),
            Objecta,
            HandleInformation,
            v78,
            v79,
            v80,
            v81,
            v82);
        }
      }
      else
      {
        v46 = v41 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 == 1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              v64 = (_DWORD *)*((_QWORD *)a6 + 3);
              LODWORD(v79) = v64[2];
              LODWORD(v78) = v64[1];
              LODWORD(HandleInformation) = *v64;
              LODWORD(Objecta) = *(_DWORD *)a6;
              McTemplateK0pqtqq_EtwWriteTransfer(
                (__int64)v64,
                &EventCddStandardAllocationStagingSurface,
                v29,
                *((_QWORD *)v14 + 6),
                Objecta,
                HandleInformation,
                v78,
                v79);
            }
          }
          else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v65 = (_DWORD *)*((_QWORD *)a6 + 3);
            LODWORD(v80) = v65[3];
            LODWORD(v79) = v65[2];
            LODWORD(v78) = v65[1];
            LODWORD(HandleInformation) = *v65;
            LODWORD(Objecta) = *(_DWORD *)a6;
            McTemplateK0pqqqqq_EtwWriteTransfer(
              (__int64)v65,
              &EventCddStandardAllocationShadowSurface,
              v29,
              *((_QWORD *)v14 + 6),
              Objecta,
              HandleInformation,
              v78,
              v79,
              v80);
          }
        }
        else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v66 = (_DWORD *)*((_QWORD *)a6 + 3);
          LODWORD(v82) = v66[5];
          LODWORD(v81) = v66[4];
          LODWORD(v80) = v66[3];
          LODWORD(v79) = v66[2];
          LODWORD(v78) = v66[1];
          LODWORD(HandleInformation) = *v66;
          LODWORD(Objecta) = *(_DWORD *)a6;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (__int64)v66,
            &EventCddStandardAllocationSharedPrimarySurface,
            v29,
            *((_QWORD *)v14 + 6),
            Objecta,
            HandleInformation,
            v78,
            v79,
            v80,
            v81,
            v82);
        }
      }
    }
LABEL_35:
    v31 = *((_QWORD *)v14 + 6);
    v32 = this;
    MaximumRenamingListLength = v20->MaximumRenamingListLength;
    v88 = 0;
    LODWORD(HandleInformation) = v87;
    LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, D3DDDI_ALLOCATIONINFO *, POBJECT_HANDLE_INFORMATION, struct DXGALLOCATION *, __int64 *, int *, char *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 128LL))(
                     *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                     *((_QWORD *)this + 99),
                     *(_QWORD *)(v31 + 8),
                     MaximumRenamingListLength,
                     hSection,
                     HandleInformation,
                     v14,
                     &v91,
                     &v88,
                     &v84);
    v8 = v84 && v85;
    v34 = *((_DWORD *)v14 + 18) & 0xFFFC0FFF;
    v85 = v8;
    v35 = v88 & 0x3F;
    *((_DWORD *)v14 + 18) = v34 | (v35 << 12);
    *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL) = (v35 << 21) | *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL) & 0xF81FFFFF;
    if ( (int)v12 < 0 )
    {
      goto LABEL_145;
    }
    v36 = v91;
    if ( !v91 )
    {
      WdLogSingleEntry1(1LL, 4496LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmMultiAlloc", 4496LL, 0LL, 0LL, 0LL, 0LL);
      v36 = v91;
    }
    *((_QWORD *)v14 + 3) = v36;
    v37 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v20->Flags.Value;
    if ( (*(_WORD *)&v37 & 0x100) != 0 )
    {
      goto LABEL_131;
    }
    v38 = *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL);
    if ( (v38 & 0x20) == 0 && (*(_DWORD *)&v37 & 0x20200) == 0 )
    {
      if ( (v38 & 0x4000) == 0 )
      {
        goto LABEL_45;
      }
LABEL_131:
      if ( (v20->Flags.Value & 0x100) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL) |= 8u;
      }
    }
    if ( (v20->Flags.Value & 0x200) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL) |= 0x20u;
    }
    if ( (v20->Flags.Value & 0x20000) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)v14 + 6) + 4LL) |= 0x4000u;
    }
    LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                             + 216LL))(
                     *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                     *((_QWORD *)v14 + 3),
                     0LL,
                     0LL,
                     0LL,
                     0LL);
    if ( (int)v12 < 0 )
    {
      goto LABEL_145;
    }
    v68 = *((_QWORD *)v14 + 6);
    *((_DWORD *)v14 + 18) |= 0x800u;
    if ( (*(_DWORD *)(v68 + 4) & 0x4000) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 224LL))(
        *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
        *((_QWORD *)v14 + 3));
      *((_DWORD *)v14 + 18) &= ~0x800u;
    }
LABEL_45:
    if ( DXGDEVICE::UmdManagesResidency(this) && a6 && *((_DWORD *)a6 + 4) == 2 )
    {
      v42 = *((_QWORD *)this + 2);
      v43 = *((_DWORD *)v14 + 18);
      v94 = 0LL;
      v96 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v42 + 760) + 8LL) + 976LL))(
        *((_QWORD *)this + 99),
        (v43 >> 12) & 0x3F,
        &v94,
        &v96);
      v44 = *((_QWORD *)this + 2);
      v95 = 0LL;
      v97 = 0LL;
      v45 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v44 + 760) + 8LL) + 768LL))(
              *(_QWORD *)(v44 + 768),
              v94,
              (__int64)v14 + 24,
              1LL,
              3,
              &v95,
              &v97);
      v12 = v45;
      if ( v45 < 0 )
      {
        WdLogSingleEntry1(2LL, v45);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to make shadow allocation resident. Status = 0x%I64x",
          v12,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_145;
      }
      if ( v45 == 259 )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                              + 760LL)
                                                                                  + 8LL)
                                                                      + 984LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
          &v96,
          &v95,
          1LL);
        LODWORD(v12) = 0;
      }
    }
    v14 = (struct DXGALLOCATION *)*((_QWORD *)v14 + 8);
    v15 = v89 + 1;
    v89 = v15;
    if ( v15 >= v10->NumAllocations )
    {
      break;
    }
    a2 = v83;
    a4 = v101;
    v11 = this;
    v9 = a3;
  }
  if ( (int)v12 >= 0 )
  {
    goto LABEL_49;
  }
LABEL_145:
  v69 = 0;
  if ( v10->NumAllocations )
  {
    v70 = a5;
    do
    {
      if ( (*((_DWORD *)v70 + 18) & 0x800) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 760LL) + 8LL) + 224LL))(
          *(_QWORD *)(*((_QWORD *)v32 + 2) + 768LL),
          *((_QWORD *)v70 + 3));
        *((_DWORD *)v70 + 18) &= ~0x800u;
      }
      v71 = *((_QWORD *)v70 + 6);
      if ( *(_QWORD *)(v71 + 8)
        && !a7
        && (!*((_DWORD *)v32 + 116) && (*(_DWORD *)(v71 + 4) & 1) != 0 || (*(_DWORD *)(v71 + 4) & 2) != 0) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 760LL) + 8LL) + 184LL))(*(_QWORD *)(*((_QWORD *)v32 + 2) + 768LL));
        *(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) |= 0x10u;
      }
      v72 = *((_QWORD *)v70 + 3);
      if ( v72 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 760LL)
                                                                             + 8LL)
                                                                 + 152LL))(
          *(_QWORD *)(*((_QWORD *)v32 + 2) + 768LL),
          v72,
          0LL,
          1LL);
        *((_QWORD *)v70 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation(v32, v70);
      }
      if ( !a7 )
      {
        DXGDEVICE::DestroyAdapterAllocation(v32, *((struct DXGADAPTERALLOCATION **)v70 + 6));
      }
      v70 = (struct DXGALLOCATION *)*((_QWORD *)v70 + 8);
      ++v69;
    }
    while ( v69 < v10->NumAllocations );
  }
  return (unsigned int)v12;
}
