/*
 * XREFs of ?Initialize@CDeviceTextureTarget@@MEAAJXZ
 * Callers:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 * Callees:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?CreateRenderTargetView@CD3DDevice@@QEAAJPEAUID3D11Resource@@PEBUD3D11_RENDER_TARGET_VIEW_DESC@@PEAPEAUID3D11RenderTargetView@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDeviceTextureTarget::Initialize(CDeviceTextureTarget *this)
{
  __int64 v1; // rax
  struct ID3D11RenderTargetView **v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rdx
  CD3DDevice *v6; // rbx
  signed __int32 RenderTargetView; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // ebx

  v1 = *((_QWORD *)this + 3);
  v2 = (struct ID3D11RenderTargetView **)((char *)this + 264);
  v4 = *((_QWORD *)this + 33);
  v5 = *(_QWORD *)(v1 + 24);
  *v2 = 0LL;
  v6 = (CD3DDevice *)((v5 - 16) & -(__int64)(v5 != 0));
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  RenderTargetView = CD3DDevice::CreateRenderTargetView(v6, *((struct ID3D11Resource **)this + 15), 0LL, v2);
  v9 = RenderTargetView;
  if ( RenderTargetView < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, RenderTargetView, 0x3Cu, 0LL);
  }
  else
  {
    CD2DResourceManager::AddResource(*((CD2DResourceManager **)this + 3), this);
    return 0;
  }
  return v9;
}
