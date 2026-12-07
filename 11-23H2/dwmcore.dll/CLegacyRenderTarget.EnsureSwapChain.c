/*
 * XREFs of ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 *     ?CreateConversionSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVILegacySwapChain@@@Z
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVILegacySwapChain@@@Z
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSwapChainCreated@COverlayContext@@QEAAJXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@IEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLegacyRenderTarget::EnsureSwapChain(CLegacyRenderTarget *this, bool *a2)
{
  __int64 *v2; // r14
  __int64 v4; // rcx
  unsigned int v6; // esi
  int (__fastcall ***v7)(_QWORD); // rcx
  __int64 v8; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  float v12; // xmm3_4
  signed __int32 v13; // eax
  __int64 v14; // rcx
  struct _LUID v15; // rdx
  signed __int32 Device; // eax
  __int64 v17; // rcx
  CD3DDevice *v18; // rbx
  signed __int32 LegacySwapChain; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  CD3DDevice *v26; // rcx
  signed __int32 ConversionSwapChain; // eax
  __int64 v28; // rcx
  int v29; // [rsp+20h] [rbp-30h]
  struct ILegacySwapChain **v30; // [rsp+30h] [rbp-20h]
  __int128 v31; // [rsp+40h] [rbp-10h] BYREF
  struct IDXGIOutput *v32; // [rsp+90h] [rbp+40h] BYREF
  CD3DDevice *v33; // [rsp+98h] [rbp+48h] BYREF

  v2 = (__int64 *)((char *)this + 184);
  *a2 = 0;
  v4 = *((_QWORD *)this + 23);
  v6 = 0;
  if ( !v4 )
  {
    v32 = 0LL;
    *((_QWORD *)this + 2305) = *(_QWORD *)((char *)this + 18460);
    *((_DWORD *)this + 4614) = *((_DWORD *)this + 4606);
    v10 = CLegacyRenderTarget::EnsureDXGIOutput(this);
    v6 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, &dword_180356BC8, 4u, v10, 0x466u, 0LL);
      goto LABEL_18;
    }
    v12 = *((float *)this + 4542);
    v29 = *((_DWORD *)this + 4553);
    v31 = *(_OWORD *)((char *)this + 18188);
    CMonitorTransform::Initialize(
      (__int64)this + 18168,
      (int *)this + 26,
      (CLegacyRenderTarget *)((char *)this + 18172),
      v12,
      v29,
      (int *)&v31,
      (__int64)v30);
    if ( v32 )
    {
      ((void (__fastcall *)(struct IDXGIOutput *))v32->lpVtbl->Release)(v32);
    }
    v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDXGIOutput **))this + 22))(
            *((_QWORD *)this + 22),
            &GUID_ae02eedb_c735_4690_8d52_5a8dc20213aa,
            &v32);
    v6 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, &dword_180356BC8, 4u, v13, 0x471u, 0LL);
      goto LABEL_18;
    }
    v15 = *(struct _LUID *)((char *)this + 18460);
    v33 = 0LL;
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v15, &v33);
    v6 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, &dword_180356BC8, 4u, Device, 0x473u, 0LL);
      v26 = v33;
      if ( !v33 )
      {
        goto LABEL_18;
      }
      goto LABEL_17;
    }
    if ( *((_DWORD *)this + 30) > 1u )
    {
      *((_BYTE *)this + 18698) = 0;
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(v2);
      v18 = v33;
      ConversionSwapChain = CD3DDevice::CreateConversionSwapChain(
                              v33,
                              v32,
                              (const struct D2D_SIZE_U *)this + 13,
                              (CLegacyRenderTarget *)((char *)this + 112),
                              (CLegacyRenderTarget *)((char *)this + 18460),
                              *((_DWORD *)this + 4607),
                              (struct ILegacySwapChain **)v2);
      v6 = ConversionSwapChain;
      if ( ConversionSwapChain >= 0 )
      {
LABEL_11:
        *((_QWORD *)this + 2304) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, CD3DDevice **))(*(_QWORD *)*v2 + 48LL))(
                                                *v2,
                                                &v33);
        v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v2 + 56LL))(*v2);
        v22 = *v2;
        *((_DWORD *)this + 4612) = v21;
        *((_DWORD *)this + 4613) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 64LL))(v22);
        v23 = COverlayContext::OnSwapChainCreated((CLegacyRenderTarget *)((char *)this + 200));
        v6 = v23;
        if ( v23 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v24, &dword_180356BC8, 4u, v23, 0x496u, 0LL);
        }
        else
        {
          CLegacyRenderTarget::CheckForceParallelMode(this);
          if ( CComposition::GetCompositorClockBoost(*((CComposition **)this + 2)) )
          {
            LOBYTE(v25) = 1;
            (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 18) + 112LL))((char *)this + 144, v25);
          }
          *((_BYTE *)this + 141) = 1;
          *(_WORD *)((char *)this + 18701) = 1;
          *a2 = 1;
        }
        goto LABEL_15;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v28, &dword_180356BC8, 4u, ConversionSwapChain, 0x48Fu, 0LL);
    }
    else
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(v2);
      v18 = v33;
      LegacySwapChain = CD3DDevice::CreateLegacySwapChain(
                          v33,
                          v32,
                          (const struct D2D_SIZE_U *)this + 13,
                          (CLegacyRenderTarget *)((char *)this + 112),
                          (CLegacyRenderTarget *)((char *)this + 18460),
                          *((_DWORD *)this + 4607),
                          *((_BYTE *)this + 18698),
                          (struct ILegacySwapChain **)v2);
      v6 = LegacySwapChain;
      if ( LegacySwapChain >= 0 )
      {
        goto LABEL_11;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v20, &dword_180356BC8, 4u, LegacySwapChain, 0x482u, 0LL);
    }
LABEL_15:
    if ( !v18 )
    {
LABEL_18:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
      if ( (v6 & 0x80000000) == 0 )
      {
        return v6;
      }
      if ( v6 == -2003304306 && *((_BYTE *)this + 18698) )
      {
        *((_BYTE *)this + 18698) = 0;
      }
LABEL_32:
      CLegacyRenderTarget::ReleaseSwapChain(this);
      return v6;
    }
    v26 = v18;
LABEL_17:
    CD3DDevice::Release(v26);
    goto LABEL_18;
  }
  v7 = (int (__fastcall ***)(_QWORD))(*(int *)(*(_QWORD *)(v4 + 8) + 12LL) + v4 + 8);
  if ( (**v7)(v7) < 0 )
  {
    v6 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast(v8, &dword_180356BC8, 4u, 0x88980006, 0x45Bu, 0LL);
    goto LABEL_32;
  }
  return v6;
}
