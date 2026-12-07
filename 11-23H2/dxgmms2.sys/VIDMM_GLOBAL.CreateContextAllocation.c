/*
 * XREFs of ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 * Callers:
 *     ?VidMmCreateContextAllocation@@YAJPEAVVIDMM_GLOBAL@@IU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@PEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchInsertContextAllocation
 *     VidSchRemoveContextAllocation
 */

__int64 __fastcall VIDMM_GLOBAL::CreateContextAllocation(
        VIDMM_GLOBAL *this,
        struct _DXGK_CREATECONTEXTALLOCATIONFLAGS a2,
        unsigned int a3,
        struct VIDMM_DEVICE ****a4,
        struct DXGCONTEXT *a5,
        void *a6,
        unsigned __int64 a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        struct _D3DDDI_SEGMENTPREFERENCE a11,
        struct _DXGK_SEGMENTBANKPREFERENCE a12,
        struct _DXGK_ALLOCATIONINFOFLAGS a13,
        struct _VIDMM_CONTEXT_ALLOC **a14)
{
  struct DXGDEVICE *v14; // r13
  unsigned int v15; // r10d
  _QWORD *v18; // r14
  struct VIDMM_DEVICE ***v19; // r15
  struct DXGCONTEXT *v20; // r14
  unsigned __int8 v21; // r8
  int OneAllocation; // esi
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  const wchar_t *v27; // r9
  char v28; // dl
  bool v29; // zf
  int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  struct VIDMM_VAD **VirtualAddressAllocator; // rax
  unsigned int v36; // r8d
  __int64 v37; // r10
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  struct VIDMM_ALLOC *v42; // [rsp+A0h] [rbp-80h] BYREF
  struct _VIDMM_GLOBAL_ALLOC *v43; // [rsp+A8h] [rbp-78h] BYREF
  _QWORD v44[18]; // [rsp+B0h] [rbp-70h] BYREF
  unsigned int v45; // [rsp+160h] [rbp+40h]
  void *v46; // [rsp+168h] [rbp+48h] BYREF

  v45 = a3;
  v14 = (struct DXGDEVICE *)a4;
  v43 = 0LL;
  v15 = a3;
  v42 = 0LL;
  v46 = 0LL;
  v18 = 0LL;
  if ( !a4 )
  {
    v19 = 0LL;
    goto LABEL_32;
  }
  v19 = a4[99];
  if ( ((_DWORD)a4[5][53] & 2) != 0 )
  {
LABEL_32:
    WdLogSingleEntry1(1LL, 2228LL);
    DxgkLogInternalTriageEvent(
      v40,
      0x40000LL,
      v41,
      (__int64)L"System device allocations are not supported yet.\n",
      2228LL,
      0LL,
      0LL,
      0LL);
    OneAllocation = -1073741811;
LABEL_33:
    if ( v18 )
    {
      VidSchRemoveContextAllocation(v18);
    }
    goto LABEL_16;
  }
  v20 = a5;
  v21 = *(_BYTE *)&a2.0 & 1;
  if ( (*(_BYTE *)&a2.0 & 1) != 0 )
  {
    if ( !a5 )
    {
      goto LABEL_5;
    }
    v24 = 2242LL;
    WdLogSingleEntry1(1LL, 2242LL);
    v27 = L"The caller specified a non-NULL context for a cross context allocation, return an error to catch logical error"
           "s in caller's code.\n";
LABEL_15:
    DxgkLogInternalTriageEvent(v25, 0x40000LL, v26, (__int64)v27, v24, 0LL, 0LL, 0LL);
    OneAllocation = -1073741811;
    goto LABEL_16;
  }
  if ( !a5 )
  {
    v24 = 2235LL;
    WdLogSingleEntry1(1LL, 2235LL);
    v27 = L"System context allocations are not supported yet.\n";
    goto LABEL_15;
  }
  v28 = -1;
  v29 = !_BitScanForward((unsigned int *)&v30, *((_DWORD *)a5 + 99));
  a4 = (struct VIDMM_DEVICE ****)a5;
  a12.0 = 0;
  if ( !v29 )
  {
    v28 = v30;
  }
  v15 = v28;
  v45 = v28;
LABEL_5:
  OneAllocation = VIDMM_GLOBAL::CreateOneAllocation(
                    (__int64)this,
                    v19,
                    v15,
                    a7,
                    a7,
                    a8,
                    a9,
                    a10,
                    a11.Value,
                    (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)a13.0,
                    0,
                    0LL,
                    0LL,
                    (__int64)a6,
                    -1610612736,
                    v21,
                    (__int64)a4,
                    0LL,
                    0LL,
                    (__int64 *)&v43);
  if ( OneAllocation >= 0 )
  {
    *(_BYTE *)&a12.0 = 0;
    OneAllocation = VIDMM_GLOBAL::OpenOneAllocation(this, v19, v43, 0LL, 0, 0LL, &v42, (unsigned __int8 *)&a12);
    if ( OneAllocation >= 0 )
    {
      OneAllocation = VidSchInsertContextAllocation(
                        *(_QWORD *)(*((_QWORD *)this + 2) + 744LL),
                        (__int64)v14,
                        (__int64)v20,
                        (__int64 *)v42,
                        &v46);
      if ( OneAllocation < 0 )
      {
        v18 = v46;
        WdLogSingleEntry1(1LL, (__int64)v46);
        DxgkLogInternalTriageEvent(
          v31,
          0x40000LL,
          v32,
          (__int64)L"Falied to insert context allocation 0x%I64x.\n",
          (__int64)v18,
          0LL,
          0LL,
          0LL);
      }
      else if ( (*(_BYTE *)&a2.0 & 2) == 0
             || (VirtualAddressAllocator = (struct VIDMM_VAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                                  *(VIDMM_PROCESS **)(*(_QWORD *)v42 + 8LL),
                                                                  *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                                                  v45),
                 CVirtualAddressAllocator::MapVirtualAddressRange(
                   VirtualAddressAllocator,
                   v37,
                   0LL,
                   1,
                   *((_QWORD *)v43 + 2),
                   0LL,
                   0LL,
                   0LL,
                   *((_DWORD *)v43 + 8),
                   (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
                   0LL,
                   v36,
                   0LL,
                   0,
                   0)) )
      {
        memset(v44, 0, 0x58uLL);
        v44[2] = v42;
        LODWORD(v44[0]) = 209;
        LODWORD(v44[4]) = a2;
        OneAllocation = VIDMM_GLOBAL::QueueDeferredCommand(
                          this,
                          (struct VIDMM_PAGING_QUEUE *)(*(_QWORD *)(*((_QWORD *)v42 + 1) + 80LL)
                                                      + 176LL * (*((_DWORD *)v43 + 17) & 0x3F)),
                          (struct _VIDMM_DEFERRED_COMMAND *)v44,
                          1,
                          0LL);
        if ( OneAllocation >= 0 )
        {
          *a14 = (struct _VIDMM_CONTEXT_ALLOC *)v46;
          return (unsigned int)OneAllocation;
        }
        if ( OneAllocation == -1071775232 )
        {
          v18 = v46;
          WdLogSingleEntry2(3LL, (__int64)v46, 2357LL);
        }
        else
        {
          v18 = v46;
          WdLogSingleEntry2(1LL, (__int64)v46, 2361LL);
          DxgkLogInternalTriageEvent(
            v33,
            0x40000LL,
            v34,
            (__int64)L"Failed to init context allocation 0x%I64x.\n",
            (__int64)v18,
            2361LL,
            0LL,
            0LL);
        }
      }
      else
      {
        v18 = v46;
        WdLogSingleEntry2(1LL, (__int64)v46, 2341LL);
        DxgkLogInternalTriageEvent(
          v38,
          0x40000LL,
          v39,
          (__int64)L"Falied to map a virtual address range for the context allocation 0x%I64x.\n",
          (__int64)v18,
          2341LL,
          0LL,
          0LL);
        OneAllocation = -1073741801;
      }
      goto LABEL_33;
    }
  }
LABEL_16:
  if ( v42 )
  {
    VIDMM_GLOBAL::CloseOneAllocation(this, (_KEVENT *)v42, 0LL, 0, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1, 0LL);
  }
  if ( v43 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation(this, (struct VIDMM_DEVICE *)v19, v43, 1);
  }
  *a14 = 0LL;
  return (unsigned int)OneAllocation;
}
