/*
 * XREFs of ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 * Callers:
 *     ?Present@CConversionSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?Present@CLegacySwapChain@@$4PPPPPPPM@BLA@EAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@MEAAJ_N0@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qqq_EventWriteTransfer
 */

__int64 __fastcall CLegacySwapChain::Present(CD3DDevice **this, __int64 a2, char a3, __int64 a4, unsigned int a5)
{
  char v7; // bl
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // edi

  if ( (a3 & 2) != 0 )
  {
    v7 = 1;
  }
  else
  {
    (*((void (__fastcall **)(CD3DDevice **))*this + 3))(this);
    v7 = 0;
  }
  v8 = CD3DDevice::Present(this[10], this[28]);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x3DAu, 0LL);
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qqq_EventWriteTransfer(v9, &EVTDESC_ETWGUID_PRESENT, a5, 0, a3);
    }
    CLegacySwapChain::PostPresent((CLegacySwapChain *)this, v7, v10 == 142213121);
  }
  return v10;
}
