/*
 * XREFs of ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAI@Z
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SwitchClient@DXGSWAPCHAIN@@AEAA?AW4SWAPCHAIN_CLIENT_TYPE@1@W421@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfacesResourcesLocalForOpener(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2,
        int a3,
        void **a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r12
  int v13; // ebx
  struct DXGSYNCOBJECT *v14; // r13
  __int64 v15; // r15
  __int64 CurrentProcess; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 v21; // rax
  struct DXGSYNCOBJECT *v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct DXGPROCESS *Current; // rbp
  unsigned int v35; // esi
  unsigned int v36; // ecx
  __int64 v37; // r8
  int v38; // edx
  unsigned __int64 v39; // rbx
  struct DXGADAPTERSYNCOBJECT **v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+28h] [rbp-70h]
  __int64 v42; // [rsp+30h] [rbp-68h]
  __int64 v43; // [rsp+38h] [rbp-60h]
  _BYTE v44[8]; // [rsp+50h] [rbp-48h] BYREF
  char v45; // [rsp+58h] [rbp-40h]
  struct DXGSYNCOBJECT *v46; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v47; // [rsp+B0h] [rbp+18h] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 2209LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2209LL, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = DXGSWAPCHAIN::SwitchClient((__int64)this, a3 == 0);
  v10 = v8 == 0 ? 0x30 : 0;
  v11 = *(__int64 *)((char *)this + v10 + 112);
  if ( !v11 )
  {
    return 3221225558LL;
  }
  v13 = *((_DWORD *)this + 18);
  v14 = (struct DXGSYNCOBJECT *)(32LL * v8);
  v46 = v14;
  v15 = 32LL * (a3 == 0);
  LOBYTE(v9) = -(v8 == 0);
  CurrentProcess = PsGetCurrentProcess(v9, v10);
  LOBYTE(v43) = 1;
  LODWORD(v42) = 4;
  LODWORD(v41) = 0;
  LODWORD(v40) = v13;
  v17 = ObDuplicateObject(
          v11,
          *(_QWORD *)((char *)v14 + (_QWORD)a2 + 72),
          CurrentProcess,
          (__int64)a2 + v15 + 72,
          (__int64)v40,
          v41,
          v42,
          v43);
  v20 = v17;
  if ( v17 >= 0 )
  {
    if ( a4 )
    {
      *a4 = *(void **)((char *)a2 + v15 + 72);
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v44, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v44);
    v47 = 0;
    v27 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v20) = DXGGLOBAL::OpenSyncObject(v27, *((_DWORD *)a2 + 7), &v46, &v47, 0LL);
    if ( (int)v20 >= 0 )
    {
      Current = DXGPROCESS::GetCurrent(v29, v28);
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
      v35 = v47;
      v36 = (v47 >> 6) & 0xFFFFFF;
      if ( v36 < *((_DWORD *)Current + 74) )
      {
        v37 = *((_QWORD *)Current + 35);
        v38 = *(_DWORD *)(v37 + 16LL * v36 + 8);
        if ( ((v47 >> 25) & 0x60) == (v38 & 0x60) && (v38 & 0x1F) != 0 )
        {
          v39 = 2 * (((unsigned __int64)v47 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v37 + 16 * (((unsigned __int64)v47 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(1LL, 222LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              222LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v39 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      *(_DWORD *)((char *)a2 + v15 + 56) = v35;
      if ( v45 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v44);
      }
      *((_BYTE *)a2 + v15 + 48) = 1;
      return (unsigned int)v20;
    }
    v30 = PsGetCurrentProcess(v29, v28);
    WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v30);
    v33 = PsGetCurrentProcess(v32, v31);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
      *((unsigned int *)a2 + 7),
      v33,
      0LL,
      0LL,
      0LL);
    if ( v45 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v44);
    }
  }
  else
  {
    v21 = PsGetCurrentProcess(v19, v18);
    v22 = v46;
    WdLogSingleEntry4(2LL, *(_QWORD *)((char *)a2 + (_QWORD)v46 + 72), v11, v21, v20);
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to dup NT handle 0x%I64x into from creator process 0x%I64x, to process 0x%I64x, status 0x%I64x",
      *(_QWORD *)((char *)a2 + (_QWORD)v22 + 72),
      v11,
      v25,
      v20,
      0LL);
  }
  DXGSWAPCHAIN::DestroySwapchainLocalClient(
    (DXGSWAPCHAIN *)this,
    (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)((char *)this + (a3 != 0 ? 144LL : 96LL)));
  return (unsigned int)v20;
}
