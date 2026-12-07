/*
 * XREFs of ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N@Z
 * Callers:
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     DxgkAcquireSwapChain
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCreateSwapChain
 *     DxgkGetSwapChainSurfacePhysicalAddress
 *     DxgkRemoveSurfaceFromSwapChain
 *     DxgkUnOrderedPresentSwapChain
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??4COREACCESS@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAINLOCKWITHDEVICE::Acquire(
        DXGSWAPCHAINLOCKWITHDEVICE *this,
        struct DXGDEVICE **a2,
        char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  _BYTE *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  HANDLE CurrentProcessId; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v14; // r15
  volatile signed __int32 *v15; // r12
  int v16; // ebp
  __int64 v17; // rdx
  __int64 v18; // r13
  unsigned int v19; // eax
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // rbx
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  _KEVENT *v25; // r15
  __int64 v26; // rcx
  __int64 v27; // r8
  COREACCESS *v28; // rax
  __int64 v29; // rdx
  _BYTE v32[64]; // [rsp+60h] [rbp-88h] BYREF

  DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
  v7 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 40) = 1;
  if ( *(_DWORD *)(v7 + 48) )
  {
    WdLogSingleEntry1(3LL, v7);
    return 3221225558LL;
  }
  v9 = (char *)this + 16;
  if ( *(_BYTE *)this == 1 )
  {
    v10 = *v9 != 0 ? 0x30 : 0;
    v11 = *(_QWORD *)(v10 + v7 + 112);
    if ( PsGetCurrentProcess(v10, v5) != v11 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 1), (__int64)CurrentProcessId);
      return 3221225506LL;
    }
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v14 = (__int64)Current;
  if ( a2 )
  {
    *a2 = 0LL;
    v15 = (volatile signed __int32 *)((char *)Current + 248);
    v16 = 0;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v17 = *v9 != 0 ? 0x30 : 0;
    v18 = *(unsigned int *)(v17 + *((_QWORD *)this + 1) + 96);
    v19 = (*(_DWORD *)(v17 + *((_QWORD *)this + 1) + 96) >> 6) & 0xFFFFFF;
    if ( v19 < *(_DWORD *)(v14 + 296) )
    {
      v20 = *(_QWORD *)(v14 + 280);
      if ( (((unsigned int)v18 >> 25) & 0x60) == (*(_BYTE *)(v20 + 16LL * v19 + 8) & 0x60)
        && (*(_DWORD *)(v20 + 16LL * v19 + 8) & 0x2000) == 0 )
      {
        v21 = *(_DWORD *)(v20 + 16LL * v19 + 8) & 0x1F;
        if ( v21 )
        {
          if ( v21 != 3 )
          {
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            v22 = 0LL;
LABEL_18:
            WdLogSingleEntry2(3LL, v18, v14);
            v16 = -1073741811;
LABEL_19:
            _InterlockedDecrement(v15 + 4);
            ExReleasePushLockSharedEx((PULONG_PTR)v15, 0);
            KeLeaveCriticalRegion();
            if ( v22 && a3 )
            {
              DXGAUTOMUTEX::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
              v25 = *(_KEVENT **)(v22 + 16);
              if ( !KeReadStateEvent(v25 + 4) )
              {
                KeWaitForSingleObject(&v25[4], Executive, 0, 0, 0LL);
              }
              KeEnterCriticalRegion();
              if ( !ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 0) )
              {
                DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 16LL));
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v26, &EventBlockThread, v27, 40);
                }
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
                DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v22 + 16) + 16LL));
              }
              *((_BYTE *)this + 41) = 1;
              v28 = COREACCESS::COREACCESS(
                      (COREACCESS *)v32,
                      *(struct DXGADAPTER *const *)(*(_QWORD *)(v22 + 16) + 16LL));
              COREACCESS::operator=((__int64)this + 56, (__int64)v28);
              COREACCESS::~COREACCESS((COREACCESS *)v32);
              COREACCESS::AcquireShared((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56), 0LL);
              if ( *(_DWORD *)(v22 + 608) == 1 )
              {
                *((_BYTE *)this + 43) = 1;
              }
              else
              {
                COREACCESS::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56));
                v16 = -1073741130;
                WdLogSingleEntry2(3LL, v22, -1073741130LL);
              }
              DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
            }
            if ( v16 >= 0 )
            {
              v29 = *((_QWORD *)this + 1);
              if ( !*(_DWORD *)(v29 + 48) )
              {
                *(_QWORD *)((*v9 != 0 ? 0x30 : 0) + v29 + 104) = v22;
                *a2 = (struct DXGDEVICE *)v22;
                return (unsigned int)v16;
              }
              WdLogSingleEntry1(3LL, v29);
              v16 = -1073741738;
            }
            DXGSWAPCHAINLOCKWITHDEVICE::Release(this);
            return (unsigned int)v16;
          }
          v22 = *(_QWORD *)(v20 + 16LL * v19);
          if ( !v22 )
          {
            goto LABEL_18;
          }
          _m_prefetchw((const void *)(v22 + 64));
          v23 = *(_QWORD *)(v22 + 64);
          while ( v23 )
          {
            v24 = v23;
            v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 64), v23 + 1, v23);
            if ( v24 == v23 )
            {
              *((_BYTE *)this + 42) = 1;
              *((_QWORD *)this + 6) = v22;
              goto LABEL_19;
            }
          }
        }
      }
    }
    v22 = 0LL;
    goto LABEL_18;
  }
  return 0LL;
}
