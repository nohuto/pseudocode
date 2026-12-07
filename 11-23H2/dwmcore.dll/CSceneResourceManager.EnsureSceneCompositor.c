/*
 * XREFs of ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@QEAAPEAPEAVIDeviceResourceNotify@@QEAPEAV2@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CExternalD3DRenderer@@SAJPEAVCD3DDevice@@PEAUIUnknown@@PEAPEAV1@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetDXGIFactory@CDisplayManager@@QEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SpatialComposition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CSceneResourceManager::EnsureSceneCompositor(
        CSceneResourceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  unsigned int v5; // ebx
  HMODULE *v6; // r15
  HMODULE LibraryW; // rax
  _RTL_CRITICAL_SECTION *v8; // rcx
  FARPROC ProcAddress; // r13
  __int64 v10; // rcx
  struct IDXGIFactory5 *v11; // rbx
  unsigned int v12; // esi
  struct IDXGIFactory5Vtbl *lpVtbl; // rax
  bool v14; // r12
  CSceneResourceManager *v15; // rcx
  _RTL_CRITICAL_SECTION *v16; // rcx
  struct _LUID PrimaryAdapterLuid; // rax
  struct _LUID v18; // rdx
  CD3DDevice *v19; // rcx
  signed __int32 Device; // eax
  __int64 v21; // rcx
  struct CD3DDevice **v22; // rsi
  CD3DDevice *v23; // rcx
  signed __int32 DefaultDevice; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  _BYTE *v32; // rdx
  _QWORD *v33; // rsi
  _QWORD *i; // rdi
  struct IUnknown *v36; // [rsp+38h] [rbp-D0h] BYREF
  CSceneResourceManager *v37; // [rsp+40h] [rbp-C8h] BYREF
  struct IDXGIFactory5 *v38; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  int v40; // [rsp+58h] [rbp-B0h]
  int v41; // [rsp+5Ch] [rbp-ACh]
  int v42; // [rsp+60h] [rbp-A8h]
  float v43; // [rsp+64h] [rbp-A4h]
  int v44; // [rsp+68h] [rbp-A0h]
  char v45; // [rsp+6Ch] [rbp-9Ch]
  char v46; // [rsp+6Dh] [rbp-9Bh]
  char v47; // [rsp+6Eh] [rbp-9Ah]
  char v48; // [rsp+6Fh] [rbp-99h]
  CSceneResourceManager **v49; // [rsp+70h] [rbp-98h]
  CSceneResourceManager *v50; // [rsp+78h] [rbp-90h] BYREF
  char v51; // [rsp+80h] [rbp-88h]
  struct _LUID v52; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v53[296]; // [rsp+98h] [rbp-70h] BYREF
  struct _LUID v54; // [rsp+1C0h] [rbp+B8h]

  v5 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SpatialComposition>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SpatialComposition>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((_BYTE *)this + 80) )
  {
    return v5;
  }
  v6 = (HMODULE *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    LibraryW = LoadLibraryW(L"DwmScene.dll");
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (HMODULE *)this + 2,
      LibraryW);
  }
  if ( !*v6 )
  {
    *((_BYTE *)this + 80) = 1;
    return v5;
  }
  if ( *((_QWORD *)this + 3) )
  {
    return v5;
  }
  ProcAddress = GetProcAddress(*v6, "CreateDwmSceneRenderer");
  if ( !ProcAddress )
  {
    v5 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v8, 0LL, 0, 0x8000FFFF, 0x5Bu, 0LL);
LABEL_45:
    *((_BYTE *)this + 80) = 1;
    wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 3);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (HMODULE *)this + 2,
      0LL);
    return v5;
  }
  if ( CCommonRegistryData::m_fSceneForceNonPrimaryDisplayAdapter )
  {
    v38 = 0LL;
    if ( (int)CDisplayManager::GetDXGIFactory(v8, &v38) >= 0 )
    {
      v11 = v38;
      v12 = 0;
      v37 = 0LL;
      while ( 1 )
      {
        lpVtbl = v11->lpVtbl;
        v49 = &v37;
        v50 = 0LL;
        v51 = 1;
        v14 = ((int (__fastcall *)(struct IDXGIFactory5 *, _QWORD, CSceneResourceManager **))lpVtbl->EnumAdapters1)(
                v11,
                v12,
                &v50) >= 0;
        if ( v51 )
        {
          v15 = *v49;
          *v49 = v50;
          if ( v15 )
          {
            (*(void (__fastcall **)(CSceneResourceManager *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        if ( !v14 )
        {
          break;
        }
        memset_0(v53, 0, 0x138uLL);
        if ( (*(int (__fastcall **)(CSceneResourceManager *, _BYTE *))(*(_QWORD *)v37 + 80LL))(v37, v53) >= 0 )
        {
          PrimaryAdapterLuid = CDisplayManager::GetPrimaryAdapterLuid(v16, &v52);
          v18 = v54;
          if ( v54.LowPart != *(_DWORD *)PrimaryAdapterLuid.LowPart
            || v54.HighPart != *(_DWORD *)(*(_QWORD *)&PrimaryAdapterLuid + 4LL) )
          {
            v19 = (CD3DDevice *)*((_QWORD *)this + 4);
            *((_QWORD *)this + 4) = 0LL;
            if ( v19 )
            {
              CD3DDevice::Release(v19);
              v18 = v54;
            }
            Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, v18, (struct CD3DDevice **)this + 4);
            v5 = Device;
            if ( Device < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, Device, 0x6Du, 0LL);
              wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v37);
              goto LABEL_27;
            }
            break;
          }
        }
        ++v12;
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v37);
    }
    v22 = (struct CD3DDevice **)((char *)this + 32);
    if ( !*((_QWORD *)this + 4) )
    {
      v5 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x80004005, 0x77u, 0LL);
LABEL_27:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
      goto LABEL_45;
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
  }
  else
  {
    v22 = (struct CD3DDevice **)((char *)this + 32);
    v23 = (CD3DDevice *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    if ( v23 )
    {
      CD3DDevice::Release(v23);
    }
    DefaultDevice = CDeviceManager::GetDefaultDevice((_RTL_CRITICAL_SECTION *)v23, (struct CD3DDevice **)this + 4);
    v5 = DefaultDevice;
    if ( DefaultDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, DefaultDevice, 0x7Cu, 0LL);
      goto LABEL_45;
    }
  }
  v26 = *((_QWORD *)*v22 + 69);
  v40 = CCommonRegistryData::Scene::ImageProcessingMinWidth;
  v41 = CCommonRegistryData::Scene::ImageProcessingMinHeight;
  v42 = CCommonRegistryData::Scene::ImageProcessingResizeGrowth;
  v44 = CCommonRegistryData::Scene::MsaaQualityMode;
  v45 = CCommonRegistryData::Scene::EnableBloom;
  v46 = CCommonRegistryData::Scene::EnableImageProcessing;
  v47 = CCommonRegistryData::Scene::ImageProcessing8bit;
  v48 = CCommonRegistryData::Scene::EnableShadow;
  v43 = CCommonRegistryData::m_flSceneImageProcessingResizeThreshold;
  v39 = v26;
  v36 = 0LL;
  v27 = ProcAddress(&v39, &GUID_c459639d_0878_4eb7_ade9_3655c96fa73a, &v36);
  v5 = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, v27, 0x8Cu, 0LL);
    goto LABEL_43;
  }
  wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 3);
  v29 = CExternalD3DRenderer::Create(*v22, v36, (struct CExternalD3DRenderer **)this + 3);
  v5 = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x8Eu, 0LL);
LABEL_43:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36);
    goto LABEL_45;
  }
  v31 = *((_QWORD *)this + 3) + 72LL;
  v37 = this;
  v32 = *(_BYTE **)(v31 + 8);
  if ( v32 == *(_BYTE **)(v31 + 16) )
  {
    std::vector<IDeviceResourceNotify *>::_Emplace_reallocate<IDeviceResourceNotify * const &>(
      (const void **)v31,
      v32,
      &v37);
  }
  else
  {
    *(_QWORD *)v32 = this;
    *(_QWORD *)(v31 + 8) += 8LL;
  }
  v33 = (_QWORD *)*((_QWORD *)this + 6);
  for ( i = (_QWORD *)*((_QWORD *)this + 5); i != v33; ++i )
  {
    (**(void (__fastcall ***)(_QWORD, struct IUnknown *))*i)(*i, v36);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v36);
  return v5;
}
