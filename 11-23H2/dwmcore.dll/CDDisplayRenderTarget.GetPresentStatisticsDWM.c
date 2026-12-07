/*
 * XREFs of ?GetPresentStatisticsDWM@CDDisplayRenderTarget@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPresentStatisticsDWM@CDDisplaySwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDDisplayRenderTarget::GetPresentStatisticsDWM(
        CDDisplayRenderTarget *this,
        struct DXGI_FRAME_STATISTICS_DWM *a2)
{
  CDDisplaySwapChain *v2; // rcx
  signed __int32 PresentStatisticsDWM; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v2 = (CDDisplaySwapChain *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    PresentStatisticsDWM = CDDisplaySwapChain::GetPresentStatisticsDWM(v2, a2);
    v5 = PresentStatisticsDWM;
    if ( PresentStatisticsDWM < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, PresentStatisticsDWM, 0xFEu, 0LL);
    }
  }
  else
  {
    v5 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, 0x88980006, 0x102u, 0LL);
  }
  return v5;
}
