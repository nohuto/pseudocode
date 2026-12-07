/*
 * XREFs of ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CDeviceTextureTarget@@SAJPEAVCD2DResourceManager@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@M_NPEAPEAVIDeviceTextureTarget@@@Z
 *     ?CreateTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAPEAUID3D11Texture2D@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CD3DDevice::CreateDeviceTextureTarget(
        struct CD2DResourceManager **this,
        const struct CResourceTag *a2,
        struct D3D11_SUBRESOURCE_DATA *a3,
        const struct PixelFormatInfo *a4,
        const struct RenderTargetInfo *a5,
        struct IDeviceTextureTarget **a6)
{
  __int128 v8; // xmm0
  bool v9; // cf
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned __int32 v12; // ebx
  int v13; // edx
  struct CD2DResourceManager *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  void *v18; // [rsp+20h] [rbp-89h]
  int v19; // [rsp+28h] [rbp-81h]
  int v20; // [rsp+30h] [rbp-79h]
  struct ID3D11Texture2D *v21; // [rsp+50h] [rbp-59h] BYREF
  __int128 v22; // [rsp+58h] [rbp-51h] BYREF
  int v23; // [rsp+68h] [rbp-41h]
  __int64 v24; // [rsp+6Ch] [rbp-3Dh]
  int v25; // [rsp+74h] [rbp-35h]
  struct D2D_SIZE_U pSysMem; // [rsp+80h] [rbp-29h] BYREF
  int v27; // [rsp+88h] [rbp-21h]
  int v28; // [rsp+8Ch] [rbp-1Dh]
  unsigned int v29; // [rsp+90h] [rbp-19h]
  int v30; // [rsp+94h] [rbp-15h]
  int v31; // [rsp+98h] [rbp-11h]
  int v32; // [rsp+9Ch] [rbp-Dh]
  int v33; // [rsp+A0h] [rbp-9h]
  int v34; // [rsp+A4h] [rbp-5h]
  int v35; // [rsp+A8h] [rbp-1h]
  __int128 v36; // [rsp+B0h] [rbp+7h]

  v31 = 0;
  v32 = 0;
  v34 = 0;
  v24 = 0LL;
  v25 = 0;
  *a6 = 0LL;
  v8 = *(_OWORD *)a2;
  pSysMem = (struct D2D_SIZE_U)a3->pSysMem;
  v29 = *(_DWORD *)a4;
  v9 = *((_BYTE *)a5 + 20) != 0;
  v27 = 1;
  v36 = v8;
  v28 = 1;
  v21 = 0LL;
  v35 = v9 ? 0x80000 : 0;
  v30 = 1;
  v33 = 40;
  v10 = CD3DDevice::CreateTexture((CD3DDevice *)this, (const struct DWM_TEXTURE2D_DESC *)&pSysMem, a3, &v21);
  v12 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, &dword_1802EE308, 2u, v10, 0x4B1u, 0LL);
  }
  else
  {
    v13 = *((_DWORD *)a4 + 2);
    v20 = *((_DWORD *)a5 + 4);
    *(_QWORD *)&v22 = __PAIR64__(*((_DWORD *)a4 + 1), v29);
    v19 = *((_DWORD *)a5 + 2);
    LODWORD(v18) = v13;
    v14 = this[23];
    *((_QWORD *)&v22 + 1) = 0x42C0000042C00000LL;
    v23 = 1;
    v15 = CDeviceTextureTarget::Create(v14, (__int64)v21, (__int64)&pSysMem, &v22, v18, v19, v20, 0, (__int64 *)a6);
    v12 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, &dword_1802EE308, 2u, v15, 0x4C2u, 0LL);
    }
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
  return v12;
}
