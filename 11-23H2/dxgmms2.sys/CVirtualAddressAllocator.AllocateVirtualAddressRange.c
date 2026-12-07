/*
 * XREFs of ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 * Callers:
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateVad@CVirtualAddressAllocator@@SAPEAUVIDMM_VAD@@_K0I@Z
 *     ?CompareVadSizeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FindNodeInFreeList@CVirtualAddressAllocator@@IEAAPEAUVIDMM_VAD@@PEAX@Z
 *     ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?RemoveVadFromFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     McTemplateK0pqxx_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::AllocateVirtualAddressRange(
        CVirtualAddressAllocator *this,
        struct _RTL_AVL_TREE *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned int a7,
        struct VIDMM_VAD **a8,
        unsigned __int8 a9)
{
  unsigned __int8 v9; // r10
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbp
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  int v23; // r13d
  unsigned __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // r8
  struct _RTL_BALANCED_NODE *NodeInFreeList; // rax
  __int64 v28; // r8
  __int64 v29; // rsi
  _RTL_BALANCED_NODE *v30; // rdx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r12
  struct VIDMM_VAD **v33; // rbp
  _QWORD *v34; // rax
  __int64 v35; // r8
  _QWORD *v36; // r15
  int v37; // ecx
  _QWORD *v38; // rdi
  _QWORD *v39; // rcx
  _QWORD *v40; // r15
  __int64 v41; // r8
  unsigned __int64 v42; // rax
  struct _RTL_BALANCED_NODE *v43; // rbx
  struct _RTL_BALANCED_NODE *v44; // rax
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r8
  struct VIDMM_VAD *Vad; // r15
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned __int64 v53; // rdx
  struct VIDMM_VAD *v54; // rdi
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  char *v58; // rbx
  char **v59; // rsi
  __int64 v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v65; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v66; // [rsp+58h] [rbp-70h]
  unsigned __int64 v67; // [rsp+60h] [rbp-68h]
  unsigned __int64 v68; // [rsp+68h] [rbp-60h]
  _RTL_BALANCED_NODE *v69; // [rsp+70h] [rbp-58h]
  __int64 v70; // [rsp+78h] [rbp-50h]
  unsigned __int64 v71; // [rsp+80h] [rbp-48h]
  unsigned __int64 v72; // [rsp+88h] [rbp-40h]
  __int64 v73; // [rsp+90h] [rbp-38h]
  struct _RTL_AVL_TREE *v74; // [rsp+D8h] [rbp+10h] BYREF

  v74 = a2;
  v9 = a9;
  if ( a9 )
  {
    v11 = *((_QWORD *)this + 12);
    if ( !v11 || (*(_DWORD *)(v11 + 96) & 2) != 0 && !*(_BYTE *)(*((_QWORD *)this + 11) + 40177LL) )
    {
      v9 = 0;
    }
  }
  v12 = *((_QWORD *)this + 11);
  if ( v12 )
  {
    v13 = *(unsigned int *)(v12 + 7016);
  }
  else
  {
    v13 = 1LL;
  }
  v14 = a3 + a4;
  if ( a3 + a4 <= a4 )
  {
    WdLogSingleEntry1(1LL, 1303LL);
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)L"Invalid allocation size", 1303LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( !a7 || (v18 = a7 - 1, ((unsigned int)v18 & a7) != 0) )
  {
    WdLogSingleEntry1(1LL, 1309LL);
    DxgkLogInternalTriageEvent(
      v62,
      0x40000LL,
      v63,
      (__int64)L"Allocation alignment must be power of two",
      1309LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v70 = a7 - 1;
    v66 = 0LL;
    v72 = 0LL;
    v71 = ~(unsigned __int64)(unsigned int)v18;
    v73 = 0LL;
    if ( (v18 & a4) != 0 )
    {
      WdLogSingleEntry1(1LL, 1319LL);
      DxgkLogInternalTriageEvent(
        v19,
        0x40000LL,
        v20,
        (__int64)L"BaseAddress must be aligned to the specified boundary",
        1319LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v21 = a6;
    v22 = a5;
    v65 = a4;
    v66 = a3 + a4;
    v67 = a5;
    if ( !a6 )
    {
      v21 = *((_QWORD *)this + 2);
    }
    v68 = v21;
    v23 = 0;
    v69 = (_RTL_BALANCED_NODE *)a3;
    if ( v9 && dword_1C0076540 && v14 != *((_QWORD *)this + 2) )
    {
      v24 = a3 + 4096;
      if ( a3 + 4096 < a3 || v14 + 4096 < v14 )
      {
        WdLogSingleEntry1(1LL, 1341LL);
        DxgkLogInternalTriageEvent(
          v25,
          0x40000LL,
          v26,
          (__int64)L"Overflow when applying the guard page size",
          1341LL,
          0LL,
          0LL,
          0LL);
        a3 = (unsigned __int64)v69;
        v21 = v68;
        v22 = v67;
      }
      else
      {
        a3 += 4096LL;
        v69 = (_RTL_BALANCED_NODE *)v24;
        v66 = v14 + 4096;
        v23 = 1;
      }
    }
    if ( v22 >= v21 || v21 - v22 < a3 )
    {
      return 3221225485LL;
    }
    else
    {
      NodeInFreeList = CVirtualAddressAllocator::FindNodeInFreeList(this, &v65);
      v29 = (__int64)NodeInFreeList;
      if ( !NodeInFreeList )
      {
        WdLogSingleEntry0(3LL);
        return 3221225473LL;
      }
      v30 = NodeInFreeList[1].Children[0];
      v31 = v72;
      v32 = (unsigned __int64)v69 + v72;
      if ( v30 == (_RTL_BALANCED_NODE *)v72 )
      {
        if ( (_RTL_BALANCED_NODE *)((char *)NodeInFreeList[1].Children[1] - (char *)v30) == v69 )
        {
          CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)NodeInFreeList, v28);
          v33 = a8;
          *a8 = (struct VIDMM_VAD *)v29;
LABEL_61:
          *((_DWORD *)*v33 + 18) = (v23 << 12) | *((_DWORD *)*v33 + 18) & 0xFFFFEFFF;
          return 0LL;
        }
        v34 = operator new[]((unsigned int)(40 * (v13 - 1) + 136), 0x39346956u, POOL_FLAG_PAGED);
        v36 = v34;
        if ( v34 )
        {
          v34[3] = v31;
          v37 = (*((_DWORD *)v34 + 18) ^ (16 * v13)) & 0x7F0;
          v34[4] = v32;
          *((_DWORD *)v34 + 18) ^= v37;
          if ( (_DWORD)v13 )
          {
            v38 = v34 + 12;
            do
            {
              v38[1] = v38;
              *v38 = v38;
              v38[2] = 0LL;
              if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
              {
                v38[4] = v38 + 3;
                v38[3] = v38 + 3;
              }
              v38 += 5;
              --v13;
            }
            while ( v13 );
          }
          v33 = a8;
          v36[11] = v36 + 10;
          v36[10] = v36 + 10;
          v39 = *(_QWORD **)(v29 + 48);
          *v33 = (struct VIDMM_VAD *)v36;
          v40 = v36 + 5;
          if ( *v39 == v29 + 40 )
          {
            *v40 = v29 + 40;
            v40[1] = v39;
            *v39 = v40;
            *(_QWORD *)(v29 + 48) = v40;
            if ( (byte_1C0076A42 & 0x20) != 0 )
            {
              LODWORD(v64) = *(_DWORD *)(v29 + 72);
              McTemplateK0pqxx_EtwWriteTransfer(
                (__int64)v39,
                &DestroyGpuVirtualAddressRange,
                v35,
                this,
                v64,
                *(_QWORD *)(v29 + 24),
                *(_QWORD *)(v29 + 32));
            }
            RtlAvlRemoveNode((__int64)this + 40, v29);
            *(_DWORD *)(v29 + 72) &= 0xFFFFFFF0;
            LOBYTE(v41) = 0;
            v42 = *(_QWORD *)(v29 + 32) - v32;
            *(_QWORD *)(v29 + 24) = v32;
            v43 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 5);
            v74 = (struct _RTL_AVL_TREE *)v42;
            if ( v43 )
            {
              while ( 1 )
              {
                if ( (int)CompareVadSizeAvl((unsigned __int64 *)&v74, v43) < 0 )
                {
                  v44 = v43->Children[0];
                  if ( !v43->Children[0] )
                  {
                    LOBYTE(v41) = 0;
                    break;
                  }
                }
                else
                {
                  v44 = v43->Children[1];
                  if ( !v44 )
                  {
                    LOBYTE(v41) = 1;
                    break;
                  }
                }
                v43 = v44;
              }
            }
            RtlAvlInsertNodeEx((__int64)this + 40, (__int64)v43, v41, v29);
            *(_DWORD *)(v29 + 72) &= ~0x1000u;
            v46 = *(_DWORD *)(v29 + 72) & 0xFFFFF7F0 | 1;
            *(_DWORD *)(v29 + 72) = v46;
            if ( (byte_1C0076A42 & 0x20) != 0 )
            {
              LODWORD(v64) = v46;
              McTemplateK0pqxx_EtwWriteTransfer(
                v46,
                &CreateGpuVirtualAddressRange,
                v45,
                this,
                v64,
                *(_QWORD *)(v29 + 24),
                *(_QWORD *)(v29 + 32));
            }
            goto LABEL_61;
          }
          goto LABEL_62;
        }
        _InterlockedIncrement(&dword_1C00768BC);
        WdLogSingleEntry1(6LL, 1401LL);
        DxgkLogInternalTriageEvent(v47, 262145LL, v48, (__int64)L"Failed to allocate a VAD", 1401LL, 0LL, 0LL, 0LL);
      }
      else
      {
        Vad = CVirtualAddressAllocator::AllocateVad(v72, (__int64)v69 + v72, v13);
        if ( Vad )
        {
          v53 = *(_QWORD *)(v29 + 32);
          v54 = 0LL;
          if ( v32 >= v53 || (v54 = CVirtualAddressAllocator::AllocateVad(v32, v53, v13)) != 0LL )
          {
            CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)v29, v49);
            *(_QWORD *)(v29 + 32) = v72;
            CVirtualAddressAllocator::InsertVadToFreeList(this, (struct VIDMM_VAD *)v29);
            v57 = *(_QWORD *)(v29 + 40);
            v58 = (char *)Vad + 40;
            v33 = a8;
            v59 = (char **)(v29 + 40);
            *a8 = Vad;
            if ( *(char ***)(v57 + 8) == v59 )
            {
              *(_QWORD *)v58 = v57;
              *((_QWORD *)Vad + 6) = v59;
              *(_QWORD *)(v57 + 8) = v58;
              *v59 = v58;
              if ( !v54 )
              {
                goto LABEL_61;
              }
              CVirtualAddressAllocator::InsertVadToFreeList(this, v54);
              v60 = *(_QWORD *)v58;
              v61 = (_QWORD *)((char *)v54 + 40);
              if ( *(char **)(*(_QWORD *)v58 + 8LL) == v58 )
              {
                *v61 = v60;
                *((_QWORD *)v54 + 6) = v58;
                *(_QWORD *)(v60 + 8) = v61;
                *(_QWORD *)v58 = v61;
                goto LABEL_61;
              }
            }
LABEL_62:
            __fastfail(3u);
          }
          _InterlockedIncrement(&dword_1C00768BC);
          WdLogSingleEntry1(6LL, 1447LL);
          DxgkLogInternalTriageEvent(v55, 262145LL, v56, (__int64)L"Failed to allocate a VAD", 1447LL, 0LL, 0LL, 0LL);
          CVirtualAddressAllocator::FreeVad(Vad);
        }
        else
        {
          _InterlockedIncrement(&dword_1C00768BC);
          WdLogSingleEntry1(6LL, 1434LL);
          DxgkLogInternalTriageEvent(v51, 262145LL, v52, (__int64)L"Failed to allocate a VAD", 1434LL, 0LL, 0LL, 0LL);
        }
      }
      return 3221225495LL;
    }
  }
}
