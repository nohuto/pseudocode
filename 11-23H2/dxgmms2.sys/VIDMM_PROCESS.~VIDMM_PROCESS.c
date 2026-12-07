/*
 * XREFs of ??1VIDMM_PROCESS@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 *     VidMmTerminateProcess
 * Callees:
 *     ??1VIDMM_PROCESS_FENCE_STORAGE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?FreeVmProcessFencePageInGlobalStorage@VIDMM_PROCESS@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall VIDMM_PROCESS::~VIDMM_PROCESS(VIDMM_PROCESS *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  DXGGLOBAL *Global; // rax
  VIDMM_GLOBAL **v6; // rdi
  DXGGLOBAL *v7; // rax
  __int64 v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rcx
  __int64 v10; // rax
  void *v11; // rdi
  CVirtualAddressAllocator *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  unsigned int i; // esi
  __int64 *v16; // rcx
  __int64 v17; // rax
  __int64 **v18; // rdx
  _PCW_INSTANCE *v19; // rcx
  VIDMM_GLOBAL *v20; // rdx
  VIDMM_GLOBAL ***v21; // rcx
  unsigned __int64 *v22; // rcx

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  }
  if ( *((_QWORD *)this + 2) )
  {
    v4 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    if ( (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global) )
    {
      do
      {
        v6 = *(VIDMM_GLOBAL ***)(*((_QWORD *)this + 2) + 8 * v4);
        if ( v6 )
        {
          DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)*v6 + 5134);
          for ( i = 0; i < *((_DWORD *)*v6 + 1754); ++i )
          {
            v16 = (__int64 *)((char *)v6[6] + 296 * i);
            v17 = *v16;
            if ( *v16 )
            {
              if ( *(__int64 **)(v17 + 8) != v16 )
              {
                goto LABEL_35;
              }
              v18 = (__int64 **)v16[1];
              if ( *v18 != v16 )
              {
                goto LABEL_35;
              }
              *v18 = (__int64 *)v17;
              *(_QWORD *)(v17 + 8) = v18;
              *v16 = 0LL;
              v16[1] = 0LL;
            }
            v19 = (_PCW_INSTANCE *)v16[31];
            if ( v19 )
            {
              PcwCloseInstance(v19);
            }
          }
          v20 = v6[3];
          if ( *((VIDMM_GLOBAL ***)v20 + 1) != v6 + 3 || (v21 = (VIDMM_GLOBAL ***)v6[4], *v21 != v6 + 3) )
          {
LABEL_35:
            __fastfail(3u);
          }
          *v21 = (VIDMM_GLOBAL **)v20;
          *((_QWORD *)v20 + 1) = v21;
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v4) = 0LL;
          v22 = (unsigned __int64 *)((char *)*v6 + 41072);
          v22[1] = 0LL;
          ExReleasePushLockExclusiveEx(v22, 0);
          KeLeaveCriticalRegion();
          VIDMM_GLOBAL::RequestNewBudget(*v6, 1);
          VIDMM_PROCESS_ADAPTER_INFO::`scalar deleting destructor'((VIDMM_PROCESS_ADAPTER_INFO *)v6);
        }
        v4 = (unsigned int)(v4 + 1);
        v7 = DXGGLOBAL::GetGlobal();
      }
      while ( (unsigned int)v4 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(v7) );
    }
    operator delete(*((void **)this + 2));
  }
  v8 = *((_QWORD *)this + 4);
  if ( !v8 || (*(_DWORD *)(v8 + 424) & 0x100) == 0 )
  {
    v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 3);
    if ( v9 )
    {
      (**v9)(v9, 1LL);
    }
  }
  v10 = *((_QWORD *)this + 4);
  if ( v10 && (*(_DWORD *)(v10 + 424) & 0x180) != 0 )
  {
    VIDMM_PROCESS::FreeVmProcessFencePageInGlobalStorage(this);
  }
  v11 = (void *)*((_QWORD *)this + 5);
  if ( v11 )
  {
    VIDMM_PROCESS_FENCE_STORAGE::~VIDMM_PROCESS_FENCE_STORAGE(*((VIDMM_PROCESS_FENCE_STORAGE **)this + 5));
    operator delete(v11);
  }
  v12 = (CVirtualAddressAllocator *)*((_QWORD *)this + 27);
  if ( v12 )
  {
    CVirtualAddressAllocator::DestroyVaAllocator(v12, a2, a3);
  }
  v13 = (void *)*((_QWORD *)this + 37);
  if ( v13 != (void *)-1LL )
  {
    ObCloseHandle(v13, 0);
  }
  v14 = *((_QWORD *)this + 36);
  if ( v14 )
  {
    VidMmiClosePartition(v14);
  }
}
