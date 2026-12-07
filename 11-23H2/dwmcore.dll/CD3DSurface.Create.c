/*
 * XREFs of ?Create@CD3DSurface@@SAJPEAVCD3DResourceManager@@AEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 * Callees:
 *     ?CreateTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAUID3D11Texture2D@@@Z
 *     ?CreateViewOfTexture@CD3DSurface@@SAJPEAVCD3DResourceManager@@PEAUID3D11Texture2D@@PEAIIPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CD3DSurface::Create(
        CD3DDevice **a1,
        const struct DWM_TEXTURE2D_DESC *a2,
        struct D3D11_SUBRESOURCE_DATA *a3,
        struct CD3DSurface **a4)
{
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned int *v8; // r8
  __int64 v9; // r9
  struct ID3D11Texture2D *v10; // rdi
  unsigned __int32 v11; // ebx
  signed __int32 ViewOfTexture; // eax
  __int64 v13; // rcx
  struct ID3D11Texture2D *v15; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  v6 = CD3DDevice::CreateTexture(a1[10], a2, a3, &v15);
  v10 = v15;
  v11 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, &dword_1803B9FA0, 0xAu, v6, 0x47u, 0LL);
  }
  else
  {
    ViewOfTexture = CD3DSurface::CreateViewOfTexture((struct CD3DResourceManager *)a1, v15, v8, v9, a4);
    v11 = ViewOfTexture;
    if ( ViewOfTexture < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, &dword_1803B9FA0, 0xAu, ViewOfTexture, 0x4Du, 0LL);
    }
  }
  if ( v10 )
  {
    ((void (__fastcall *)(struct ID3D11Texture2D *))v10->lpVtbl->Release)(v10);
  }
  return v11;
}
