/*
 * XREFs of ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     ?PresentMPO@CLegacySwapChain@@$4PPPPPPPM@BLA@EAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@MEAAJ_N0@Z
 *     ?PresentMPO@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLegacySwapChain::PresentMPO(CD3DDevice **this, __int64 a2, char a3, enum DXGI_HDR_METADATA_TYPE a4)
{
  char v5; // si
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx

  if ( (a3 & 2) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    (*((void (__fastcall **)(CD3DDevice **))*this + 3))(this);
  }
  v6 = CD3DDevice::PresentMPO(this[10], this[28]);
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x452u, 0LL);
  }
  else
  {
    CLegacySwapChain::PostPresent((CLegacySwapChain *)this, v5, v6 == 142213121);
  }
  return v8;
}
