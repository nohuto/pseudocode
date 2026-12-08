/*
 * XREFs of ?LockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@PEAPEAXKPEA_NPEAPEAU3@@Z
 * Callers:
 *     ?Lock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?LockAllocInCpuHostAperture@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_CPU_HOST_APERTURE@@@Z
 *     ?LockAllocInCpuVisibleSegment@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@@Z
 *     ?LockInAperture@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@PEA_NPEAPEAU2@@Z
 *     ?LockParavirtualizedAllocationOnHost@@YAJPEAUVIDMM_ALLOC@@PEAPEAX@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::LockInternal(
        VIDMM_GLOBAL *this,
        struct VIDMM_LOCK2_DATA *a2,
        __int64 **a3,
        void **a4,
        unsigned int a5,
        bool *a6,
        struct VIDMM_ALLOC **a7)
{
  void **v7; // rdi
  __int64 **v8; // rbp
  __int64 v11; // rax
  __int64 *v12; // r14
  int v13; // r15d
  int v14; // esi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  int v19; // eax
  void *v20; // rax
  int v22; // ecx
  __int64 v23; // rdi
  __int64 CurrentProcess; // rax
  __int64 v25; // rbp
  __int64 v26; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // [rsp+20h] [rbp-E8h]
  __int64 v39; // [rsp+28h] [rbp-E0h]
  __int64 v40; // [rsp+30h] [rbp-D8h]
  unsigned int v41; // [rsp+60h] [rbp-A8h]
  struct VIDMM_ALLOC **v42; // [rsp+68h] [rbp-A0h] BYREF
  void **v43; // [rsp+70h] [rbp-98h]
  __int64 **v44; // [rsp+78h] [rbp-90h]
  struct _KAPC_STATE v45; // [rsp+80h] [rbp-88h] BYREF
  PRKPROCESS *v46; // [rsp+B0h] [rbp-58h]

  v7 = a4;
  v8 = a3;
  v42 = a7;
  v11 = *((_QWORD *)this + 3);
  v43 = a4;
  v44 = a3;
  if ( !*(_BYTE *)(v11 + 2870) && !*(_BYTE *)(*((_QWORD *)this + 2) + 1025LL) )
  {
    v12 = *a3;
    v13 = 0;
    v14 = 0;
    v15 = **a3;
    v46 = (PRKPROCESS *)(*a3)[1];
    VIDMM_PROCESS::SafeAttach(v46, &v45);
    v18 = *(unsigned int *)a2;
    if ( (int)v18 < 2 )
    {
      goto LABEL_4;
    }
    v18 = (unsigned int)(v18 - 2);
    if ( (_DWORD)v18 )
    {
      v22 = v18 - 1;
      if ( v22 )
      {
        v18 = (unsigned int)(v22 - 1);
        if ( (_DWORD)v18 )
        {
          if ( (_DWORD)v18 != 1 )
          {
            goto LABEL_4;
          }
          v41 = **(_DWORD **)(v15 + 552);
          if ( (v41 & 0x20000000) != 0 )
          {
            v23 = *(_QWORD *)(v15 + 8);
            v42 = 0LL;
            CurrentProcess = PsGetCurrentProcess(v41, v16, v17);
            v25 = *(_QWORD *)(v15 + 400);
            v26 = CurrentProcess;
            VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
            v14 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, struct VIDMM_ALLOC ***, __int64, int, _DWORD, unsigned int))VirtualMemoryInterface
                   + 3))(
                    v25,
                    v26,
                    v12 + 2,
                    0LL,
                    v23,
                    &v42,
                    v15 + 8,
                    2,
                    0,
                    ~((_WORD)v41 << 8) & 0x400 | 4u);
            if ( v14 >= 0 )
            {
              v7 = v43;
              v8 = v44;
              goto LABEL_4;
            }
            goto LABEL_34;
          }
          v29 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v12[1] + 24) + 72LL))(
                  *(_QWORD *)(v12[1] + 24),
                  v12[3],
                  *(_QWORD *)(v15 + 8));
          v12[2] = v29;
          if ( !v29 )
          {
            v14 = -1073741801;
LABEL_34:
            _InterlockedIncrement(&dword_1C00768A4);
            v30 = PsGetCurrentProcess(v18, v28, v17);
            WdLogSingleEntry3(6LL, v15, v30, v14);
            PsGetCurrentProcess(v32, v31, v33);
            DxgkLogInternalTriageEvent(v34, 262145LL, v35);
LABEL_24:
            VIDMM_PROCESS::SafeDetach((VIDMM_PROCESS *)v18, &v45);
            return (unsigned int)v14;
          }
        }
        else
        {
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 520), 0);
          KeLeaveCriticalRegion();
          v14 = VIDMM_GLOBAL::LockInAperture((VIDMM_GLOBAL ***)this, v8, a6, (__int64 ***)v42);
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v15 + 520), 0);
          if ( v14 < 0 )
          {
            goto LABEL_24;
          }
        }
LABEL_4:
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 360));
        _InterlockedIncrement((volatile signed __int32 *)v12 + 19);
        v19 = *(_DWORD *)(v15 + 72);
        *(_BYTE *)(v15 + 80) = 1;
        if ( (v19 & 0x4000) != 0 )
        {
          v20 = *(void **)(v15 + 584);
        }
        else
        {
          if ( (v19 & 0x2000) != 0 )
          {
            v14 = LockParavirtualizedAllocationOnHost(v8, v7);
LABEL_9:
            if ( v14 >= 0 )
            {
              *(_BYTE *)(v15 + 82) = 1;
              if ( (byte_1C0076A41 & 1) != 0 )
              {
                v37 = *(unsigned int *)a2;
                LODWORD(v40) = v37 == 4;
                LODWORD(v39) = *(_DWORD *)a2;
                LODWORD(v38) = a5;
                McTemplateK0pqqt_EtwWriteTransfer(v37, &EventLock2, v17, v8, v38, v39, v40);
              }
              if ( *(_DWORD *)a2 == 4 )
              {
                v13 = 1;
              }
              ++*((_DWORD *)this + 1904);
              if ( (a5 & 1) != 0 )
              {
                ++*((_DWORD *)this + 1905);
              }
              if ( (a5 & 0x10) != 0 )
              {
                ++*((_DWORD *)this + 1906);
              }
              if ( (a5 & 2) != 0 )
              {
                ++*((_DWORD *)this + 1907);
              }
              if ( (a5 & 0x80u) != 0 )
              {
                ++*((_DWORD *)this + 1908);
              }
              if ( v13 )
              {
                ++*((_DWORD *)this + 1910);
              }
            }
            goto LABEL_24;
          }
          v18 = **(unsigned int **)(v15 + 552);
          if ( (v18 & 8) != 0 )
          {
            v20 = *(void **)(v15 + 408);
          }
          else
          {
            v20 = (void *)v12[2];
          }
        }
        *v7 = v20;
        goto LABEL_9;
      }
      v36 = VIDMM_GLOBAL::LockAllocInCpuVisibleSegment(this, v8);
    }
    else
    {
      if ( (v12[4] & 1) != 0 )
      {
        goto LABEL_4;
      }
      v36 = VIDMM_GLOBAL::LockAllocInCpuHostAperture(
              this,
              v8,
              *(struct VIDMM_CPU_HOST_APERTURE **)(*(_QWORD *)(**v8 + 120) + 504LL));
    }
    v14 = v36;
    if ( v36 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v8, v36);
      *(_DWORD *)a2 = 4;
      *((_BYTE *)a2 + 4) = 1;
      goto LABEL_24;
    }
    goto LABEL_4;
  }
  WdLogSingleEntry0(3LL);
  return 3221226166LL;
}
