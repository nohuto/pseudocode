/*
 * XREFs of ?PresentDFlip@CLegacyStereoSwapChain@@UEAAJIIIPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@4@Z
 * Callers:
 *     ?PresentDFlip@CLegacyStereoSwapChain@@$4PPPPPPPM@BLI@EAAJIIIPEAUIUnknown@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@4@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@MEAAJ_N0@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     McTemplateU0x_EventWriteTransfer
 */

__int64 __fastcall CLegacyStereoSwapChain::PresentDFlip(CD3DDevice **this)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx

  v2 = CD3DDevice::Present(this[10], this[28]);
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2, 0xB1u, 0LL);
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0x_EventWriteTransfer(v3, &EVTDESC_ETWGUID_DIRECTFLIP_PRESENTEVENT, *((unsigned int *)this + 24));
    }
    CLegacySwapChain::PostPresent((CLegacySwapChain *)this, 0, v4 == 142213121);
  }
  return v4;
}
