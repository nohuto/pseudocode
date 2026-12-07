/*
 * XREFs of ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateStereoRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?EnsureRenderTarget@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     ?Initialize@CDDASwapChain@@IEAAJPEAVCD3DDevice@@@Z
 *     ?ResetBackBuffer@CCompSwapChain@@IEAAJXZ
 *     ?ResetBackBuffer@CLegacySwapChain@@MEAAJXZ
 *     ?UpdateBackBufferTextureTarget@CDDisplaySwapChain@@IEAAJXZ
 * Callees:
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CD3DDevice::CreateDeviceTextureTarget(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        char a7,
        __int64 *a8)
{
  DWORD v11; // ebx
  int v13; // eax
  struct CD2DResourceManager *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  void *v18; // [rsp+20h] [rbp-89h]
  unsigned int v19; // [rsp+20h] [rbp-89h]
  __int128 v20; // [rsp+50h] [rbp-59h] BYREF
  int v21; // [rsp+60h] [rbp-49h]
  __int64 v22; // [rsp+64h] [rbp-45h]
  int v23; // [rsp+6Ch] [rbp-3Dh]
  __int128 v24; // [rsp+70h] [rbp-39h] BYREF
  __int128 v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+90h] [rbp-19h]
  int v27; // [rsp+98h] [rbp-11h]

  v22 = 0LL;
  v23 = 0;
  v26 = 0LL;
  *a8 = 0LL;
  v11 = *(_DWORD *)(a1 + 1088);
  v27 = 0;
  v24 = 0LL;
  v25 = 0LL;
  if ( (v11 & 0x80000000) != 0 )
  {
    v19 = 1244;
    goto LABEL_10;
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 80LL))(a2, &v24);
  if ( (v26 & 0x20) == 0 )
  {
    v11 = -2147024809;
    v19 = 1249;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(a1, &dword_1802EE308, 2u, v11, v19, 0LL);
    return v11;
  }
  *(_QWORD *)&v20 = __PAIR64__(a3, v25);
  v13 = 1;
  *((_QWORD *)&v20 + 1) = 0x42C0000042C00000LL;
  if ( (v26 & 8) == 0 )
  {
    v13 = 3;
  }
  v14 = *(struct CD2DResourceManager **)(a1 + 184);
  v21 = v13;
  LODWORD(v18) = a4;
  v15 = CDeviceTextureTarget::Create(v14, a2, (__int64)&v24, &v20, v18, a5, a6, a7, a8);
  v11 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v16, &dword_1802EE308, 2u, v15, 0x4F7u, 0LL);
  }
  return v11;
}
