/*
 * XREFs of ?Initialize@CConversionSwapChain@@MEAAJXZ
 * Callers:
 *     ?Create@CConversionSwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacySwapChain@@@Z
 * Callees:
 *     ?EnsureTargetBitmap@CConversionSwapChain@@IEAAJXZ
 *     ?Initialize@CLegacySwapChain@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CConversionSwapChain::Initialize(CConversionSwapChain *this)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rcx

  v2 = CLegacySwapChain::Initialize(this);
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2, 0x5Du, 0LL);
  }
  else
  {
    v5 = CConversionSwapChain::EnsureTargetBitmap(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x5Fu, 0LL);
    }
  }
  return v4;
}
