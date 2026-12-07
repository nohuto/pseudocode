/*
 * XREFs of ?PrePresent@CDDisplaySwapChain@@IEAAJ_N@Z
 * Callers:
 *     ?Present@CDDisplaySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?CopyFrontToBackBuffer@CDDisplaySwapChain@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDDisplaySwapChain::PrePresent(CDDisplaySwapChain *this, char a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax
  __int64 v4; // rcx

  v2 = 0;
  if ( !a2 )
  {
    v3 = CDDisplaySwapChain::CopyFrontToBackBuffer(this);
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, v3, 0xEFu, 0LL);
    }
  }
  return v2;
}
