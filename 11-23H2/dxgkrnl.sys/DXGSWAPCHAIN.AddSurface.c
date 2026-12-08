/*
 * XREFs of ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@HPEAXPEAI@Z
 * Callers:
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCreateSwapChain
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?FindEmptySlot@DXGSWAPCHAIN@@AEAAPEAUSWAPCHAIN_SURF_INFO@1@XZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAX@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::AddSurface(
        struct _KTHREAD **this,
        DXGADAPTER **a2,
        int a3,
        void *a4,
        unsigned int *a5)
{
  __int64 v8; // rdi
  _BOOL8 v9; // r15
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *EmptySlot; // rbx
  unsigned int v12; // r14d
  SIZE_T v13; // rax
  char *v14; // r12
  int v15; // eax
  int v16; // esi
  __int64 v17; // r14
  const wchar_t *v18; // r9
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  DXGSWAPCHAIN *v23; // rcx
  _DWORD v24[24]; // [rsp+50h] [rbp-88h] BYREF
  DXGSYNCOBJECT *v25; // [rsp+E0h] [rbp+8h] BYREF

  v8 = (__int64)this;
  if ( this[3] != KeGetCurrentThread() || !DXGADAPTER::IsCoreResourceSharedOwner(a2[2]) )
  {
    WdLogSingleEntry1(1LL, 2343LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_SwapChainLock.IsOwner() && pRenderCore->IsCoreResourceSharedOwner()",
      2343LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = a3 == 0;
  if ( *(_DWORD *)(v8 + 60) >= 0x32u )
  {
    WdLogSingleEntry1(2LL, 2351LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Swapchain is at max number of surfaces so cannot add anymore",
      2351LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225507LL;
  }
  EmptySlot = DXGSWAPCHAIN::FindEmptySlot((struct _KTHREAD **)v8);
  if ( !EmptySlot )
  {
    if ( *(_DWORD *)(v8 + 56) != *(_DWORD *)(v8 + 60) )
    {
      WdLogSingleEntry1(1LL, 2359LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_SurfaceTableSize == m_ActiveSurfaceCo",
        2359LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v12 = *(_DWORD *)(v8 + 56) + 5;
    v13 = 112LL * v12;
    if ( !is_mul_ok(v12, 0x70uLL) )
    {
      v13 = -1LL;
    }
    v14 = (char *)operator new[](v13, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v14 )
    {
      WdLogSingleEntry1(6LL, v12);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate new surface table, size %ld",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    memmove(v14, *(const void **)(v8 + 64), 112LL * *(unsigned int *)(v8 + 56));
    EmptySlot = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)&v14[112 * *(unsigned int *)(v8 + 56)];
    operator delete(*(void **)(v8 + 64));
    *(_QWORD *)(v8 + 64) = v14;
    *(_DWORD *)(v8 + 56) = v12;
  }
  memset(v24, 0, sizeof(v24));
  v24[3] |= 1u;
  v24[2] = 3;
  v15 = CreateSynchronizationObjectInternal(0LL, 1, (__int64)a2, (__int64)v24, 13, 0, &v25, 0LL, 0LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = v15;
    WdLogSingleEntry2(2LL, v8, v15);
    v18 = L"CreateSynchronizationObjectInternal failed. Returning 0x%I64x";
LABEL_23:
    v21 = 0x40000LL;
LABEL_24:
    DxgkLogInternalTriageEvent(0LL, v21, 0xFFFFFFFFLL, v18, v8, v17, 0LL, 0LL, 0LL);
    if ( EmptySlot )
    {
      DXGSWAPCHAIN::DestroySurfacesResourcesLocal(v22, v9, (__int64)EmptySlot);
      DXGSWAPCHAIN::DestroySurfacesResourcesGlobal(v23, EmptySlot);
      memset(EmptySlot, 0, 0x70uLL);
    }
    return (unsigned int)v16;
  }
  *((_DWORD *)EmptySlot + 7) = v24[20];
  v19 = operator new[](0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v20 = v19;
  if ( v19 )
  {
    v19[1] = 0LL;
    *v19 = 0LL;
    AUTOEXPANDALLOCATION::GetBuffer((const void **)v19, 0, 0);
  }
  else
  {
    v20 = 0LL;
  }
  *((_QWORD *)EmptySlot + 2) = v20;
  if ( !v20 )
  {
    v8 = 2416LL;
    WdLogSingleEntry1(6LL, 2416LL);
    v21 = 262145LL;
    v18 = L"Out of memory allocating AUTOEXPANDALLOCATION class";
    v16 = -1073741801;
    v17 = 0LL;
    goto LABEL_24;
  }
  v16 = DXGSWAPCHAIN::OpenSurfacesResourcesLocalForCreator(
          (struct _KTHREAD **)v8,
          EmptySlot,
          (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)((char *)EmptySlot + 32 * v9 + 48),
          a4);
  if ( v16 < 0 )
  {
    v8 = 2425LL;
    WdLogSingleEntry1(2LL, 2425LL);
    v18 = L"OpenSurfacesResourcesLocalForCreator failed";
    v17 = 0LL;
    goto LABEL_23;
  }
  *((_DWORD *)EmptySlot + 2) = 1;
  *a5 = -1227133513 * (((__int64)EmptySlot - *(_QWORD *)(v8 + 64)) >> 4);
  ++*(_DWORD *)(v8 + 60);
  return (unsigned int)v16;
}
