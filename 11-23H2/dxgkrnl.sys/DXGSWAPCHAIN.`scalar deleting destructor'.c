/*
 * XREFs of ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 * Callers:
 *     ?SwapChainObDeleteProcedure@@YAXPEAX@Z
 *     DxgkCreateSwapChain
 * Callees:
 *     ??1DXGSWAPCHAIN@@QEAA@XZ
 */

DXGSWAPCHAIN *__fastcall DXGSWAPCHAIN::`scalar deleting destructor'(DXGSWAPCHAIN *P, __int64 a2)
{
  DXGSWAPCHAIN::~DXGSWAPCHAIN(P, a2);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
