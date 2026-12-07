/*
 * XREFs of ?InitializeSwapchainGlobalState@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESWAPCHAIN@@@Z
 * Callers:
 *     DxgkCreateSwapChain
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Init@DXGFIXEDQUEUE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::InitializeSwapchainGlobalState(
        DXGSWAPCHAIN *this,
        struct ADAPTER_RENDER *a2,
        struct _D3DKMT_CREATESWAPCHAIN *a3)
{
  struct _D3DKMT_CREATESWAPCHAIN_FLAGS::$70BC0A62F566DF14DEA3AFF552124300::$9AEF5401B229F3C9C4195726AE3176CE Value; // r9d
  _DWORD *v7; // rax
  UINT v8; // ecx
  __int64 v9; // rbx
  const wchar_t *v10; // r9
  _QWORD *v12; // rax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rcx
  struct DXGPROCESS *Current; // rax

  Value = (struct _D3DKMT_CREATESWAPCHAIN_FLAGS::$70BC0A62F566DF14DEA3AFF552124300::$9AEF5401B229F3C9C4195726AE3176CE)a3->Flags.Value;
  *((_DWORD *)this + 58) = (*(_BYTE *)&Value & 2) != 0;
  if ( (*(_BYTE *)&Value & 2) == 0 )
  {
    v7 = operator new[](8uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v7 )
    {
      v8 = a3->SurfaceCount - 1;
      *v7 = 0;
      v7[1] = v8;
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + 28) = v7;
    if ( !v7 )
    {
      v9 = 1733LL;
      WdLogSingleEntry1(6LL, 1733LL);
      v10 = L"Out of memory allocating ROTATING_BUFFER_IDX class";
LABEL_7:
      DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
  }
  v12 = operator new[](0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v12 )
  {
    v13 = *((_DWORD *)this + 52);
    *(_DWORD *)v12 = 20;
    v12[1] = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 1) = v13;
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 27) = v12;
  if ( !v12 )
  {
    v9 = 1742LL;
    WdLogSingleEntry1(6LL, 1742LL);
    v10 = L"Failed to allocate surface queue";
    goto LABEL_7;
  }
  v14 = DXGFIXEDQUEUE::Init((DXGFIXEDQUEUE *)v12);
  v16 = v14;
  if ( v14 >= 0 )
  {
    *((_QWORD *)this + 25) = *(_QWORD *)(*((_QWORD *)a2 + 2) + 404LL);
    v17 = *(unsigned int *)(*((_QWORD *)a2 + 2) + 436LL);
    if ( (v17 & 0x10) != 0 )
    {
      *((_DWORD *)this + 49) = 1;
    }
    Current = DXGPROCESS::GetCurrent(v17, v15);
    WdLogSingleEntry2(4LL, (__int64)this, (__int64)Current);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to init queue. Returning 0x%I64x",
      v16,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v16;
  }
}
