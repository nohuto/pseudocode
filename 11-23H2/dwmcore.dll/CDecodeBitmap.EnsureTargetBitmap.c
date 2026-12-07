/*
 * XREFs of ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?SaveOffOverdraw@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateDeviceTextureTarget@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVIDeviceTextureTarget@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetPixelFormatInfo@CRenderTargetBitmap@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetSize@CRenderTargetBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTarget@@@Z
 *     ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 *     ?SetAlphaMode@CRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetColorSpace@CRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetDisplayId@CRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 *     ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDecodeBitmap::EnsureTargetBitmap(
        CDecodeBitmap *this,
        struct D3D11_SUBRESOURCE_DATA *a2,
        const struct PixelFormatInfo *a3,
        const struct RenderTargetInfo *a4)
{
  unsigned __int32 v4; // esi
  struct D2D_SIZE_U Size; // rcx
  struct _LUID v10; // rdx
  signed __int32 Device; // eax
  __int64 v12; // rcx
  CD3DDevice *v13; // rbx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  struct IDeviceTarget *v16; // rdx
  CD3DDevice *v17; // rcx
  struct IDeviceTextureTarget *v19; // [rsp+30h] [rbp-30h] BYREF
  const char *v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h]
  CD3DDevice *v22[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    Size = CRenderTargetBitmap::GetSize((CDecodeBitmap *)((char *)this + 240), v22);
    if ( LODWORD(a2->pSysMem) == *(_DWORD *)Size.width
      && HIDWORD(a2->pSysMem) == *(_DWORD *)(*(_QWORD *)&Size + 4LL)
      && *(_DWORD *)a3 == *CRenderTargetBitmap::GetPixelFormatInfo((__int64)this + 216, v22)
      && *((_BYTE *)a4 + 20) == CRenderTargetBitmap::IsHardwareProtected((CDecodeBitmap *)((char *)this + 192)) )
    {
      CRenderTargetBitmap::SetAlphaMode((CDecodeBitmap *)((char *)this + 120), *((_DWORD *)a3 + 1));
      CRenderTargetBitmap::SetColorSpace((CDecodeBitmap *)((char *)this + 120), *((_DWORD *)a3 + 2));
      CRenderTargetBitmap::SetDisplayId((__int64)this + 120, *((_DWORD *)a4 + 2));
      CRenderTargetBitmap::SetSDRBoost((CDecodeBitmap *)((char *)this + 120), *((float *)a4 + 4));
    }
    else
    {
      CRenderTargetBitmap::ReleaseDeviceTarget(this);
    }
  }
  if ( !*((_QWORD *)this + 17) )
  {
    v10 = *(struct _LUID *)a4;
    v22[0] = 0LL;
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v10, v22);
    v4 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, Device, 0x5Du, 0LL);
      v17 = v22[0];
      if ( v22[0] )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v13 = v22[0];
      v19 = 0LL;
      v20 = "DWM Rendertarget (DecodeBitmap)";
      v21 = 31;
      v14 = CD3DDevice::CreateDeviceTextureTarget(
              (struct CD2DResourceManager **)v22[0],
              (const struct CResourceTag *)&v20,
              a2,
              a3,
              a4,
              &v19);
      v4 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x64u, 0LL);
      }
      else
      {
        if ( v19 )
        {
          v16 = (struct IDeviceTextureTarget *)((char *)v19 + *(int *)(*((_QWORD *)v19 + 1) + 24LL) + 8);
        }
        else
        {
          v16 = 0LL;
        }
        CRenderTargetBitmap::Initialize(this, v16);
        *((_BYTE *)this + 152) = 0;
      }
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v19);
      if ( v13 )
      {
        v17 = v13;
LABEL_19:
        CD3DDevice::Release(v17);
      }
    }
  }
  return v4;
}
