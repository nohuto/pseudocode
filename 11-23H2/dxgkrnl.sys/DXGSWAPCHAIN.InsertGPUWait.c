/*
 * XREFs of ?InsertGPUWait@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@I@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAI@Z
 * Callees:
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::InsertGPUWait(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r14
  DXGDEVICE *v8; // rcx
  struct DXGPROCESS *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  unsigned int v13; // edi
  unsigned int v14; // ebx
  unsigned int v15[4]; // [rsp+60h] [rbp-158h] BYREF
  unsigned int v16[64]; // [rsp+70h] [rbp-148h] BYREF

  v4 = a4;
  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry1(1LL, 3434LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pClientInfo->pTempDevice", 3434LL, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  v9 = (struct DXGPROCESS *)*((_QWORD *)v8 + 5);
  if ( v9 )
  {
    v15[0] = 0;
    DXGDEVICE::GetContexts(v8, v15, v16);
    v13 = v15[0];
    if ( v15[0] )
    {
      v14 = 0;
      do
      {
        result = WaitForSynchronizationObjectFromGpu(
                   1u,
                   (unsigned int *)a3 + 8 * *((int *)a2 + 7) + 14,
                   0LL,
                   v4,
                   v16[v14],
                   v9,
                   0,
                   1,
                   0,
                   0,
                   0);
        if ( (int)result < 0 )
        {
          break;
        }
        ++v14;
      }
      while ( v14 < v13 );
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
    WdLogSingleEntry1(2LL, 3440LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3440LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v10, v11);
    return 3221225485LL;
  }
  return result;
}
