/*
 * XREFs of ?GetOtherClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 * Callers:
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ?SwitchClient@DXGSWAPCHAIN@@AEAA?AW4SWAPCHAIN_CLIENT_TYPE@1@W421@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGSWAPCHAIN::GetOtherClientSurfaceInfo(
        DXGSWAPCHAIN *this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        unsigned int a3,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO **a4,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO **a5)
{
  __int64 v6; // rbx
  DXGSWAPCHAIN *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // edx
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v12; // rbx

  v6 = a3;
  v8 = this;
  if ( a3 >= *((_DWORD *)this + 14) )
  {
    WdLogSingleEntry1(1LL, 446LL);
    this = 0LL;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          0LL,
          v9,
          v10,
          0LL,
          2,
          -1,
          L"SurfaceIdx < m_SurfaceTableSize",
          190,
          0,
          0,
          0,
          0);
      }
    }
  }
  v11 = *((_DWORD *)a2 + 7);
  v12 = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)(*((_QWORD *)v8 + 8) + 112 * v6);
  *a4 = v12;
  *a5 = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)((char *)v12
                                                   + 32 * (int)DXGSWAPCHAIN::SwitchClient((__int64)this, v11)
                                                   + 48);
}
