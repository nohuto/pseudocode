/*
 * XREFs of ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 * Callers:
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_LOCAL_ALLOC@@H@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::UncommitLocalBackingStore(VIDMM_GLOBAL *this, struct _VIDMM_LOCAL_ALLOC *a2, char a3)
{
  __int64 v3; // rbp
  __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  VIDMM_PROCESS *v12; // rcx
  __int64 v13; // r14
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // eax
  struct _KAPC_STATE v19; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+90h] [rbp-38h]

  v3 = *((_QWORD *)a2 + 1);
  v5 = *(_QWORD *)a2;
  v20 = v3;
  VIDMM_PROCESS::SafeAttach((PRKPROCESS *)v3, &v19);
  v8 = *(unsigned int *)(v5 + 72);
  if ( (v8 & 0x2000) == 0
    && ((v8 & 0x44000) != 0x44000 || (v17 = *(_QWORD *)(v3 + 32)) == 0 || (*(_DWORD *)(v17 + 424) & 0x100) == 0)
    && (v8 & 0x400) == 0
    && ((v8 & 0x40000) != 0 || (**(_DWORD **)(v5 + 552) & 0x40000) != 0) )
  {
    if ( a3 )
    {
      v13 = *((_QWORD *)a2 + 2);
      if ( v13 )
      {
        CurrentProcess = PsGetCurrentProcess(278528LL, v8, 0x40000LL);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(CurrentProcess, v13);
      }
    }
  }
  v9 = *(unsigned int *)(v5 + 72);
  v10 = **(unsigned int **)(v5 + 552);
  if ( (v9 & 0x40000) != 0 )
  {
    if ( (v10 & 0x400000) == 0 && *((_QWORD *)a2 + 12) )
    {
      v16 = PsGetCurrentProcess(v10, v9, 0x40000LL);
      WdLogSingleEntry2(4LL, *((_QWORD *)a2 + 12), v16);
      ObCloseHandle(*((HANDLE *)a2 + 12), (*((_QWORD *)a2 + 12) & 0xFFFFFFFF80000000uLL) == 0);
      *((_QWORD *)a2 + 12) = 0LL;
    }
  }
  else if ( (v10 & 8) == 0 && (v10 & 0x20000) == 0 && (v10 & 0x10) == 0 && (v10 & 0x20) == 0 )
  {
    v11 = *((_QWORD *)a2 + 3);
    if ( v11 )
    {
      if ( a3 )
      {
        if ( (v9 & 0x100000) != 0 && (*((_BYTE *)a2 + 32) & 1) != 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, VIDMM_GLOBAL *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, __int64))(**(_QWORD **)(v3 + 24) + 48LL))(
                  *(_QWORD *)(v3 + 24),
                  this,
                  v11,
                  3LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  v5);
          if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741558 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v18, 0LL);
          }
          *((_BYTE *)a2 + 32) &= ~1u;
        }
        (*(void (__fastcall **)(_QWORD, struct _VIDMM_LOCAL_ALLOC *))(**(_QWORD **)(v3 + 24) + 24LL))(
          *(_QWORD *)(v3 + 24),
          a2);
        *((_QWORD *)a2 + 3) = 0LL;
      }
    }
  }
  v12 = (VIDMM_PROCESS *)(296LL * (*(_DWORD *)(v5 + 68) & 0x3F));
  _InterlockedExchangeAdd64(
    (volatile signed __int64 *)((char *)v12
                              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16)
                                                      + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                                          + 48LL)
                              + 224),
    -*(_QWORD *)(v5 + 8));
  *((_QWORD *)a2 + 2) = 0LL;
  VIDMM_PROCESS::SafeDetach(v12, &v19);
}
