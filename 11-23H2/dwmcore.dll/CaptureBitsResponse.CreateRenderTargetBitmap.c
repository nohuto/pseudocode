/*
 * XREFs of ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CaptureBitsResponse::CreateRenderTargetBitmap(CaptureBitsResponse *this)
{
  UINT32 v1; // eax
  int v3; // edi
  int v4; // xmm0_4
  signed __int32 Device; // eax
  __int64 v6; // rcx
  CD3DDevice *v7; // rdi
  unsigned __int32 v8; // esi
  __int64 *v9; // rbx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  CDeviceManager *v13; // rcx
  signed __int32 WarpDevice; // eax
  __int64 v15; // rcx
  CD3DDevice *v16; // rbx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  CD3DDevice *v19; // rcx
  struct IRenderTargetBitmap **v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-38h]
  const char *v23; // [rsp+50h] [rbp-30h] BYREF
  int v24; // [rsp+58h] [rbp-28h]
  struct _LUID v25; // [rsp+60h] [rbp-20h] BYREF
  int v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+6Ch] [rbp-14h]
  int v28; // [rsp+70h] [rbp-10h]
  char v29; // [rsp+74h] [rbp-Ch]
  struct D2D_SIZE_U v30; // [rsp+A0h] [rbp+20h] BYREF
  CD3DDevice *v31; // [rsp+A8h] [rbp+28h] BYREF

  v1 = *((_DWORD *)this + 409);
  v3 = *((_DWORD *)this + 413);
  v21 = *(_QWORD *)((char *)this + 1644);
  v30.width = v1;
  v30.height = *((_DWORD *)this + 410);
  v22 = v3;
  if ( (_DWORD)v21 == 88 )
  {
    v21 = 0x300000057LL;
  }
  CDisplayManager::GetPrimaryAdapterLuid((_RTL_CRITICAL_SECTION *)this, &v25);
  v27 = 0;
  v26 = DisplayId::All;
  if ( IsDXGIColorSpaceHDR(v3) )
  {
    v4 = (int)FLOAT_1_0;
  }
  else
  {
    v4 = 0;
  }
  v31 = 0LL;
  v28 = v4;
  v29 = 0;
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v25, &v31);
  v7 = v31;
  v8 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, Device, 0x13Au, 0LL);
  }
  else
  {
    v9 = (__int64 *)((char *)this + 64);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(v9);
    v23 = "DWM Scratch Rendertarget (capturebits)";
    v24 = 38;
    v10 = CD3DDevice::CreateRenderTargetBitmap(
            (__int64)v7,
            (const struct CResourceTag *)&v23,
            &v30,
            (const struct PixelFormatInfo *)&v21,
            (struct RenderTargetInfo *)&v25,
            1,
            (struct IRenderTargetBitmap **)v9);
    v8 = v10;
    if ( v10 >= 0 )
    {
      goto LABEL_7;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x142u, 0LL);
    v31 = 0LL;
    WarpDevice = CDeviceManager::GetWarpDevice(v13, &v31);
    v8 = WarpDevice;
    if ( WarpDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, WarpDevice, 0x148u, 0LL);
      v19 = v31;
      if ( !v31 )
      {
        goto LABEL_7;
      }
      goto LABEL_17;
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(v9);
    v20 = (struct IRenderTargetBitmap **)v9;
    v16 = v31;
    v23 = "DWM Scratch Rendertarget (capturebits)";
    v24 = 38;
    v17 = CD3DDevice::CreateRenderTargetBitmap(
            (__int64)v31,
            (const struct CResourceTag *)&v23,
            &v30,
            (const struct PixelFormatInfo *)&v21,
            (struct RenderTargetInfo *)&v25,
            1,
            v20);
    v8 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x14Fu, 0LL);
    }
    if ( v16 )
    {
      v19 = v16;
LABEL_17:
      CD3DDevice::Release(v19);
    }
  }
LABEL_7:
  if ( v7 )
  {
    CD3DDevice::Release(v7);
  }
  return v8;
}
