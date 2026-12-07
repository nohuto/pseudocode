/*
 * XREFs of ?InsertGPUSignal@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@IH@Z
 * Callers:
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::InsertGPUSignal(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a3,
        unsigned int a4,
        int a5)
{
  unsigned __int64 v5; // r14
  DXGDEVICE *v9; // rcx
  struct DXGPROCESS *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v14[4]; // [rsp+50h] [rbp-158h] BYREF
  unsigned int v15[64]; // [rsp+60h] [rbp-148h] BYREF

  v5 = a4;
  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry1(1LL, 3378LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pClientInfo->pTempDevice", 3378LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  v10 = (struct DXGPROCESS *)*((_QWORD *)v9 + 5);
  if ( v10 )
  {
    v14[0] = 0;
    DXGDEVICE::GetContexts(v9, v14, v15);
    if ( v14[0] )
    {
      return SignalSynchronizationObjectInternal(
               1u,
               (unsigned int *)a3 + 8 * *((int *)a2 + 7) + 14,
               0,
               v14[0],
               v15,
               0LL,
               v5,
               0LL,
               v10,
               a5 != 0 ? 10 : 2);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((_QWORD *)a2 + 1));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Swapchain 0x%I64x Failed to get context count for device 0x%I64x",
        (__int64)this,
        *((_QWORD *)a2 + 1),
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 3384LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3384LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v11, v12);
    return 3221225485LL;
  }
}
