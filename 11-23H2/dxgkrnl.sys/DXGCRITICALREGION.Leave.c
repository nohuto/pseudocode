/*
 * XREFs of ?Leave@DXGCRITICALREGION@@QEAAXXZ
 * Callers:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?PresentDisplayOnlyRecoveryWorker@DXGADAPTER@@SAXPEAX@Z
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGCRITICALREGION::Leave(DXGCRITICALREGION *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( !*((_BYTE *)this + 1) )
  {
    WdLogSingleEntry1(1LL, 707LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v3, v2, v4, 0LL, 2, -1, L"m_Entered", 195, 0, 0, 0, 0);
      }
    }
  }
  *((_BYTE *)this + 1) = 0;
  KeLeaveCriticalRegion();
}
