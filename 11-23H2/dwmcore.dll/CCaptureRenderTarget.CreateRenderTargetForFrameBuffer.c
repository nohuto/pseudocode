/*
 * XREFs of ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callers:
 *     ?TryTargetNextBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@?$vector@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@QEAAPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU23@AEBU23@@Z
 *     ??0?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIRenderTargetBitmap@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIRenderTargetBitmap@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateStereoRenderTargetBitmap@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MPEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCaptureRenderTarget::CreateRenderTargetForFrameBuffer(CCaptureRenderTarget *this)
{
  char *v1; // r15
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v5; // rcx
  struct IRenderTargetBitmap *v6; // rdi
  struct IDXGIResource *CurrentFrameBuffer; // rax
  __int64 v8; // r8
  struct IDXGIResource *v9; // rbx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  int v12; // r14d
  struct _LUID v13; // rdx
  signed __int32 Device; // eax
  __int64 v15; // rcx
  int v16; // r9d
  float v17; // xmm6_4
  CD3DDevice *v18; // rbx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  CD3DDevice *v21; // rcx
  unsigned int v22; // r8d
  signed __int32 v23; // eax
  __int64 v24; // rcx
  struct IStereoRenderTargetBitmap *v25; // rdi
  char *v26; // rdx
  __int64 v27; // rax
  struct IDXGIResource *v28; // rax
  char *v29; // rcx
  struct IDXGIResource **v30; // r14
  __int64 v31; // rdx
  _QWORD *v32; // r15
  unsigned int v33; // eax
  DWORD v34; // ebx
  unsigned int v35; // edx
  __int64 v36; // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // edx
  __int64 v40; // rcx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  struct IStereoRenderTargetBitmap *v44; // [rsp+40h] [rbp-29h] BYREF
  CD3DDevice *v45; // [rsp+48h] [rbp-21h] BYREF
  struct IDXGIResource *v46; // [rsp+50h] [rbp-19h] BYREF
  __int128 v47; // [rsp+58h] [rbp-11h] BYREF
  __int64 v48; // [rsp+D0h] [rbp+67h] BYREF
  struct IRenderTargetBitmap *v49; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v50; // [rsp+E0h] [rbp+77h] BYREF
  struct ID3D11Texture2D *v51; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = (char *)this + 1912;
  v51 = 0LL;
  v2 = *((_QWORD *)this + 239);
  v49 = 0LL;
  v3 = 0LL;
  v50 = 0LL;
  while ( 1 )
  {
    if ( v2 == *((_QWORD *)v1 + 1) )
    {
      goto LABEL_7;
    }
    if ( *(struct IDXGIResource **)v2 == CCaptureRenderTarget::GetCurrentFrameBuffer(this) )
    {
      break;
    }
    v2 += 24LL;
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=((__int64 *)&v49, *(_QWORD *)(v2 + 8));
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v50, *(_QWORD *)(v2 + 16));
  v6 = v49;
  v3 = v50;
  if ( v49 )
  {
    goto LABEL_32;
  }
LABEL_7:
  CurrentFrameBuffer = CCaptureRenderTarget::GetCurrentFrameBuffer(this);
  v51 = 0LL;
  v9 = CurrentFrameBuffer;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v10 = ((__int64 (__fastcall *)(struct IDXGIResource *, GUID *, struct ID3D11Texture2D **))v9->lpVtbl->QueryInterface)(
          v9,
          &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
          &v51);
  LODWORD(v48) = v10;
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = (struct _LUID)*((_QWORD *)this + 235);
    v45 = 0LL;
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v13, &v45);
    LODWORD(v48) = Device;
    v12 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, Device, 0x2BCu, 0LL);
      v21 = v45;
      if ( !v45 )
      {
        goto LABEL_54;
      }
      goto LABEL_52;
    }
    if ( IsDXGIColorSpaceHDR(*((_DWORD *)this + 30)) )
    {
      v17 = *((float *)this + 475);
      if ( v17 == 0.0 )
      {
        v17 = *((float *)this + 476);
      }
    }
    else
    {
      v17 = 0.0;
    }
    if ( *((_BYTE *)this + 1898) )
    {
      v18 = v45;
      v22 = *((_DWORD *)this + 29);
      v44 = 0LL;
      v23 = CD3DDevice::CreateStereoRenderTargetBitmap(
              (__int64)v45,
              (__int64)v51,
              v22,
              v16,
              DisplayId::All,
              SLODWORD(v17),
              &v44);
      LODWORD(v48) = v23;
      v12 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v23, 0x2D1u, 0LL);
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v44);
        goto LABEL_18;
      }
      v25 = v44;
      if ( v44 )
      {
        v26 = (char *)v44 + *(int *)(*((_QWORD *)v44 + 1) + 20LL) + 8;
      }
      else
      {
        v26 = 0LL;
      }
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=((__int64 *)&v49, (__int64)v26);
      v27 = (**(__int64 (__fastcall ***)(struct IStereoRenderTargetBitmap *))v25)(v25);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=(&v50, v27);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v44);
      v3 = v50;
    }
    else
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v49);
      v18 = v45;
      v19 = CD3DDevice::CreateRenderTargetBitmap(
              (__int64)v45,
              v51,
              *((_DWORD *)this + 29),
              *((_DWORD *)this + 30),
              DisplayId::All,
              SLODWORD(v17),
              &v49);
      LODWORD(v48) = v19;
      v12 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x2C7u, 0LL);
LABEL_18:
        if ( !v18 )
        {
          goto LABEL_54;
        }
        v21 = v18;
LABEL_52:
        CD3DDevice::Release(v21);
        goto LABEL_54;
      }
    }
    v47 = 0LL;
    v28 = CCaptureRenderTarget::GetCurrentFrameBuffer(this);
    v6 = v49;
    v46 = v28;
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=((__int64 *)&v47, (__int64)v49);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=((__int64 *)&v47 + 1, v3);
    if ( *((_QWORD *)v1 + 1) == *(_QWORD *)v1 )
    {
      v29 = (char *)v6 + *(int *)(*((_QWORD *)v6 + 1) + 8LL) + 8;
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v29 + 40LL))(
        v29,
        ((unsigned __int64)this + 1864) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    }
    v30 = (struct IDXGIResource **)*((_QWORD *)v1 + 1);
    if ( v30 == *((struct IDXGIResource ***)v1 + 2) )
    {
      std::vector<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>::_Emplace_reallocate<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair const &>(
        (__int64 **)v1,
        *((__int64 **)v1 + 1),
        &v46);
    }
    else
    {
      v31 = v47;
      *v30 = v46;
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>(
        v30 + 1,
        v31);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>(
        v30 + 2,
        *((__int64 *)&v47 + 1));
      *((_QWORD *)v1 + 1) += 24LL;
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v47 + 8);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v47);
    if ( v18 )
    {
      CD3DDevice::Release(v18);
    }
LABEL_32:
    v32 = (_QWORD *)((char *)this + 1760);
    v48 = (__int64)v6;
    v33 = *((_DWORD *)this + 446);
    v34 = -2147024362;
    v35 = v33 + 1;
    if ( v33 + 1 >= v33 )
    {
      v12 = 0;
      if ( v35 > *((_DWORD *)this + 445) )
      {
        v37 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 1760, 8u, 1, &v48);
        v12 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v37, 0xC0u, 0LL);
        }
      }
      else
      {
        v36 = *((unsigned int *)this + 446);
        *(_QWORD *)(*v32 + 8 * v36) = v6;
        *((_DWORD *)this + 446) = v35;
      }
    }
    else
    {
      v12 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    }
    LODWORD(v48) = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v12, 0x2E9u, 0LL);
      goto LABEL_54;
    }
    if ( *((_BYTE *)this + 1898) )
    {
      v38 = *((unsigned int *)this + 446);
      v48 = v3;
      v39 = v38 + 1;
      if ( (int)v38 + 1 < (unsigned int)v38 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, 0x80070216, 0xB5u, 0LL);
        v12 = -2147024362;
LABEL_48:
        LODWORD(v48) = v12;
        MilInstrumentationCheckHR_MaybeFailFast(v40, 0LL, 0, v34, 0x2ECu, 0LL);
        goto LABEL_54;
      }
      v34 = 0;
      if ( v39 > *((_DWORD *)this + 445) )
      {
        v41 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)this + 1760, 8u, 1, &v48);
        v34 = v41;
        v12 = v41;
        if ( v41 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0xC0u, 0LL);
          goto LABEL_48;
        }
      }
      else
      {
        *(_QWORD *)(*v32 + 8 * v38) = v3;
        *((_DWORD *)this + 446) = v39;
      }
      v12 = v34;
      LODWORD(v48) = v34;
    }
    v49 = 0LL;
    v50 = 0LL;
    goto LABEL_54;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x2B9u, 0LL);
LABEL_54:
  if ( v12 < 0 )
  {
    TranslateDXGIorD3DErrorInContext(v12, 0, &v48);
    v12 = v48;
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v50);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v49);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v51);
  return (unsigned int)v12;
}
