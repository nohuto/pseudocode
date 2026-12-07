/*
 * XREFs of ?MapCpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@_N2PEAPEAXK@Z
 * Callers:
 *     ?MapCpuVA@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmiEnsureVirtualAddressRangeValid@@YAJPEAX_K@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::MapCpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        char a4,
        bool a5,
        SIZE_T a6,
        unsigned int a7)
{
  _QWORD *v7; // r13
  unsigned __int64 *v11; // rbp
  char *v12; // r14
  char *i; // rax
  unsigned __int64 *v14; // rsi
  unsigned __int64 *Pool2; // rax
  __int64 v17; // rax
  unsigned int v18; // r12d
  SIZE_T v19; // rbx
  __int64 v20; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v22; // edi
  char **v23; // rcx
  char *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rbp
  __int64 v28; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v29; // rax
  int v30; // eax
  __int64 v31; // [rsp+60h] [rbp-48h]
  __int64 v32; // [rsp+B8h] [rbp+10h] BYREF
  struct VIDMM_MONITORED_FENCE_STORAGE *v33; // [rsp+C0h] [rbp+18h]
  char v34; // [rsp+C8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v7 = (_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  if ( a2 && (*(_DWORD *)(*((_QWORD *)a2 + 4) + 424LL) & 0x100) != 0 )
  {
    if ( !*((_QWORD *)this + 18) )
    {
      WdLogSingleEntry1(1LL, 471LL);
      DxgkLogInternalTriageEvent(v25, 262146LL, v26, (__int64)L"_GuestPhysicalAddress", 471LL, 0LL, 0LL, 0LL);
    }
    *v7 = *((_QWORD *)this + 18);
    return 0LL;
  }
  else
  {
    v11 = (unsigned __int64 *)((char *)this + 72);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v11, 0);
    v12 = (char *)this + 40;
    v11[1] = (unsigned __int64)KeGetCurrentThread();
    for ( i = (char *)*((_QWORD *)this + 5); i != v12; i = *(char **)i )
    {
      v14 = (unsigned __int64 *)(i - 16);
      if ( a2 == *((struct VIDMM_PROCESS **)i - 1) )
      {
        ++*((_DWORD *)i + 4);
LABEL_7:
        *v7 = *v14 + *((unsigned int *)v33 + 4);
        v11[1] = 0LL;
        ExReleasePushLockExclusiveEx(v11, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
    }
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'eaiV');
    v14 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 8) = 1;
      Pool2[1] = (unsigned __int64)a2;
      v17 = *(_QWORD *)a2;
      v32 = 0LL;
      v18 = a7;
      a6 = 4096LL;
      v31 = v17;
      if ( !a7 )
      {
        if ( PsGetProcessWow64Process(v17) || (v18 = 2, a4) )
        {
          v18 = 4;
        }
      }
      v19 = a6;
      v20 = *((_QWORD *)this + 13);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v22 = (*((__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *, _QWORD, SIZE_T, __int64 *, SIZE_T *, int, _DWORD, unsigned int))VirtualMemoryInterface
             + 3))(
              v20,
              v31,
              v14,
              0LL,
              v19,
              &v32,
              &a6,
              2,
              0,
              v18);
      if ( v22 >= 0 )
      {
        if ( !v34 || !a5 || (v30 = VidMmiEnsureVirtualAddressRangeValid(*v14, a6), v22 = v30, v30 >= 0) )
        {
          v23 = (char **)*((_QWORD *)v12 + 1);
          v24 = (char *)(v14 + 2);
          if ( *v23 != v12 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v24 = v12;
          v14[3] = (unsigned __int64)v23;
          *v23 = v24;
          *((_QWORD *)v12 + 1) = v24;
          goto LABEL_7;
        }
        WdLogSingleEntry0(3LL);
      }
    }
    else
    {
      v22 = -1073741801;
    }
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    if ( v14 )
    {
      v27 = *v14;
      if ( *v14 )
      {
        v28 = *(_QWORD *)a2;
        v29 = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, unsigned __int64))v29 + 4))(v28, v27);
      }
      ExFreePoolWithTag(v14, 0);
    }
    return (unsigned int)v22;
  }
}
