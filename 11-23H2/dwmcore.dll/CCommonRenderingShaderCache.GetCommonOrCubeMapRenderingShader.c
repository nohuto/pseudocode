/*
 * XREFs of ?GetCommonOrCubeMapRenderingShader@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@_NPEAIPEAPEAUID3D11PixelShader@@@Z
 * Callers:
 *     ?GenerateShaders@CD3DDevice@@AEAAJXZ
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCubeMapRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@QEAAPEAPEAVIDeviceResourceNotify@@QEAPEAV2@AEBQEAV2@@Z
 *     ??0CLinkedShader@@QEAA@PEAUID3D10Blob@@I@Z
 *     ??0ShaderLinkingSamplerDesc@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddLinkedShader@CShaderCache@@IEAAJULookupKey@ShaderLinkingConfig@@PEAVCLinkedShader@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?GetShaderLinkingBody@CommonRenderingShaderBody@@YA?AUShaderLinkingBody@@W4Enum@1@W4D3DShaderProfileVersion@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCD3DPixelShader@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 *     ?ResolveKey@VertexShaderDesc@@QEBAIXZ
 *     ?TryLookupPreCompiledBytecode@CommonRenderingShaderDesc@@SA?AV?$span@$$CBE$0?0@gsl@@AEBU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 __fastcall CCommonRenderingShaderCache::GetCommonOrCubeMapRenderingShader(
        CCommonRenderingShaderCache *this,
        struct CD3DDevice *a2,
        const struct CommonRenderingShaderDesc *a3,
        char a4,
        unsigned int *a5,
        struct ID3D11PixelShader **a6)
{
  ShaderLinkingSamplerDesc *v6; // rdi
  __int64 v10; // rbx
  int v11; // ebx
  __int128 v12; // xmm1
  int v13; // eax
  bool v14; // cc
  __int128 v15; // xmm0
  char v16; // r15
  bool v17; // al
  int v18; // ebx
  int v19; // eax
  DWORD v20; // r14d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  ID3DBlob *v24; // rdi
  ID3DBlob *v25; // rax
  struct ID3D10BlobVtbl *lpVtbl; // rdx
  unsigned int v27; // r8d
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  ID3DBlob *v30; // rbx
  size_t v32; // rdi
  __int64 ShaderLinkingBody; // rax
  signed __int32 v34; // eax
  __int64 v35; // rcx
  HRESULT v36; // ebx
  CLinkedShader *v37; // rcx
  signed __int32 Resource; // eax
  __int64 v39; // rcx
  DWORD v40; // r12d
  struct ID3D10BlobVtbl *v41; // rdx
  ID3DBlob *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  void *v45; // rax
  __int64 v46; // rcx
  int v47; // eax
  CLinkedShader *v48; // r10
  CLinkedShader *v49; // rax
  signed __int32 v50; // eax
  __int64 v51; // rcx
  int v52; // eax
  int v53; // r12d
  BOOL v54; // eax
  CHAR v55; // cl
  HANDLE CurrentProcess; // rax
  HANDLE CurrentThread; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  CHAR Response[8]; // [rsp+60h] [rbp-A0h] BYREF
  ID3DBlob *ppBlob; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v62; // [rsp+70h] [rbp-90h]
  struct CD3DDevice *v63[3]; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T Size[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *v65; // [rsp+A0h] [rbp-60h]
  struct ID3D11PixelShader **v66; // [rsp+A8h] [rbp-58h]
  __int128 v67; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v68[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+F0h] [rbp-10h]
  _BYTE v70[56]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v71; // [rsp+130h] [rbp+30h] BYREF
  __int128 v72; // [rsp+140h] [rbp+40h] BYREF
  __int128 v73; // [rsp+150h] [rbp+50h]
  __int128 v74; // [rsp+160h] [rbp+60h]
  __int128 v75; // [rsp+170h] [rbp+70h]
  __int128 v76; // [rsp+180h] [rbp+80h]
  __int128 v77; // [rsp+190h] [rbp+90h]
  __int128 v78; // [rsp+1A0h] [rbp+A0h]
  __int128 v79; // [rsp+1B0h] [rbp+B0h]
  int v80; // [rsp+1C0h] [rbp+C0h]
  __int128 v81; // [rsp+1C8h] [rbp+C8h]
  __int128 v82; // [rsp+1D8h] [rbp+D8h]

  v6 = (ShaderLinkingSamplerDesc *)&v72;
  v65 = a5;
  v66 = a6;
  v63[0] = a2;
  v72 = 0LL;
  v10 = 4LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  do
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc(v6);
    v6 = (ShaderLinkingSamplerDesc *)((char *)v6 + 32);
    --v10;
  }
  while ( v10 );
  v11 = *(_DWORD *)a3;
  v12 = *(_OWORD *)((char *)a3 + 8);
  v13 = *(_DWORD *)a3;
  v80 = -1;
  v72 = v12;
  BYTE8(v73) = (v13 & 4) != 0;
  v82 = 0LL;
  BYTE1(v82) = (v11 & 0x10) != 0;
  BYTE7(v82) = *((_BYTE *)a3 + 44);
  LOBYTE(v82) = (v11 & 8) != 0;
  v14 = *((_DWORD *)a2 + 146) < 37632;
  v15 = *(_OWORD *)((char *)a3 + 24);
  BYTE6(v82) = *((_BYTE *)a3 + 45);
  BYTE8(v82) = *((_BYTE *)a3 + 46);
  v81 = v15;
  BYTE4(v82) = a4;
  if ( v14 )
  {
    v18 = v11 & 3;
    v19 = v18 | 4;
    v62 = v18 | 4;
    v16 = 0;
  }
  else
  {
    v16 = 1;
    v80 = *((_DWORD *)a3 + 10);
    v17 = (v11 & 0x20) != 0;
    v18 = v11 & 3;
    BYTE5(v73) = v17;
    v19 = v18;
    v62 = v18;
  }
  ShaderLinkingConfig::GetLookupKey((__int64)&v72, &v71, v19);
  v20 = 0;
  v21 = 0;
  if ( dword_1803E6350 <= 0 )
  {
    goto LABEL_22;
  }
  v22 = 0LL;
  v23 = 0LL;
  while ( *(_QWORD *)(v23 + g_commonRenderingShaderCache) != (_QWORD)v71
       || *(_DWORD *)(v23 + g_commonRenderingShaderCache + 8) != DWORD2(v71) )
  {
    ++v21;
    ++v22;
    v23 += 16LL;
    if ( v22 >= dword_1803E6350 )
    {
      goto LABEL_22;
    }
  }
  if ( v21 == -1 )
  {
LABEL_22:
    ppBlob = 0LL;
    goto LABEL_23;
  }
  v24 = *(ID3DBlob **)(*(&g_commonRenderingShaderCache + 1) + 8LL * v21);
  if ( v24 )
  {
    if ( SLODWORD(v24[1].lpVtbl) < 0 && (IsDebuggerPresent() || (unsigned int)IsKernelDebuggerPresent()) )
    {
      while ( 1 )
      {
        v52 = IsKernelDebuggerPresent();
        strcpy(Response, "?");
        v53 = v52;
        if ( !v52 )
        {
          v54 = IsDebuggerPresent();
          v55 = Response[0];
          if ( v54 )
          {
            v55 = 103;
          }
          Response[0] = v55;
        }
        DbgPrintEx(
          0x65u,
          0,
          "\n*** Assertion failed: %ls%ls%ls\n***   %s%ls%sSource: `%ls:%ld`\n\n",
          L"Tried to AddRef an object which has previously been freed (refcount went to 0).",
          word_18033BF30,
          word_18033BF30,
          "Function: ",
          L"CMILRefCountImpl::AddReference",
          ", ",
          L"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          23);
        if ( v53 )
        {
          DbgPrompt("Break, Go (continue), terminate Process, or terminate Thread (bgpt)? ", Response, 2u);
        }
        else
        {
          DbgPrintEx(
            0x65u,
            0,
            "(No kernel debugger is present.) Respond with:\n"
            "  g                    -- Go (continue)\n"
            "  eb 0x%p 'p';g  -- terminate Process\n"
            "  eb 0x%p 't';g  -- terminate Thread\n"
            " or regular debugging.\n",
            Response,
            Response);
          __debugbreak();
        }
        switch ( Response[0] )
        {
          case 'B':
          case 'b':
            __debugbreak();
            goto LABEL_12;
          case 'G':
          case 'g':
            goto LABEL_12;
          case 'I':
          case 'i':
            DbgPrintEx(0x65u, 0, "'i' is only supported with debug builds.\n");
            continue;
          case 'P':
          case 'p':
            CurrentProcess = GetCurrentProcess();
            TerminateProcess(CurrentProcess, 0xC0000001);
            goto LABEL_51;
          case 'T':
          case 't':
            CurrentThread = GetCurrentThread();
            TerminateThread(CurrentThread, 0xC0000001);
            goto LABEL_51;
          default:
LABEL_51:
            DbgPrintEx(0x65u, 0, "Unrecognized response.\n");
            break;
        }
      }
    }
LABEL_12:
    _InterlockedIncrement((volatile signed __int32 *)&v24[1]);
  }
  v25 = v24;
  if ( !v24
    || (v25 = v24, _InterlockedExchangeAdd((volatile signed __int32 *)&v24[1], 0xFFFFFFFF) != 1)
    || (CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v24[1]),
        ((void (__fastcall *)(ID3DBlob *))v24->lpVtbl->GetBufferPointer)(v24),
        v25 = v24,
        _InterlockedExchangeAdd((volatile signed __int32 *)&v24[1], 0xFFFFFFFF) != 1) )
  {
    ppBlob = v25;
    v24 = v25;
    if ( v25 )
    {
      goto LABEL_16;
    }
LABEL_23:
    CommonRenderingShaderDesc::TryLookupPreCompiledBytecode(Size, (__int64)a3);
    v32 = Size[0];
    if ( Size[0] )
    {
      *(_QWORD *)&v71 = 0x200000000LL;
      ppBlob = 0LL;
      v36 = D3DCreateBlob(Size[0], &ppBlob);
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v44, 0LL, 0, v36, 0x5Bu, 0LL);
      }
      else
      {
        v45 = (void *)((__int64 (__fastcall *)(ID3DBlob *))ppBlob->lpVtbl->GetBufferPointer)(ppBlob);
        memcpy_0(v45, (const void *)Size[1], v32);
        if ( DefaultHeap::Alloc(0x58uLL)
          && (v47 = VertexShaderDesc::ResolveKey((VertexShaderDesc *)&v71),
              v49 = CLinkedShader::CLinkedShader(v48, ppBlob, v47),
              (v24 = (ID3DBlob *)v49) != 0LL) )
        {
          CMILRefCountImpl::AddReference((CLinkedShader *)((char *)v49 + 8));
          ShaderLinkingConfig::GetLookupKey((__int64)&v72, &v67, v62);
          v50 = CShaderCache::AddLinkedShader(
                  (__int64)&g_commonRenderingShaderCache,
                  &v67,
                  (volatile signed __int32 *)v24);
          v36 = v50;
          if ( v50 >= 0 )
          {
            CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v24);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppBlob);
            goto LABEL_16;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, v50, 0x64u, 0LL);
          CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v24);
        }
        else
        {
          v36 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(v46, 0LL, 0, 0x8007000E, 0x61u, 0LL);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppBlob);
    }
    else
    {
      ShaderLinkingBody = CommonRenderingShaderBody::GetShaderLinkingBody((__int64)v70, v18, v16);
      v71 = 0uLL;
      v68[0] = *(_OWORD *)ShaderLinkingBody;
      v68[1] = *(_OWORD *)(ShaderLinkingBody + 16);
      v68[2] = *(_OWORD *)(ShaderLinkingBody + 32);
      v69 = *(_QWORD *)(ShaderLinkingBody + 48);
      *(_OWORD *)Size = 0uLL;
      v34 = CShaderCache::CreateLinkedShader(
              (const void **)&g_commonRenderingShaderCache,
              v62,
              (__int64)&v72,
              (__int64)v68,
              Size,
              &ppBlob);
      v36 = v34;
      if ( v34 >= 0 )
      {
        v24 = ppBlob;
        goto LABEL_16;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v35, 0LL, 0, v34, 0x75u, 0LL);
    }
    return (unsigned int)v36;
  }
  --LODWORD(v24[1].lpVtbl);
  ((void (__fastcall *)(ID3DBlob *, __int64))v24->lpVtbl->Release)(v24, 1LL);
LABEL_16:
  lpVtbl = v24[6].lpVtbl;
  v27 = 0;
  v28 = ((char *)v24[7].lpVtbl - (char *)lpVtbl) >> 3;
  if ( v28 )
  {
    v29 = 0LL;
    while ( 1 )
    {
      v30 = (ID3DBlob *)*((_QWORD *)&lpVtbl->QueryInterface + v29);
      if ( v63[0] == (struct CD3DDevice *)v30[3].lpVtbl[2].QueryInterface )
      {
        break;
      }
      v29 = ++v27;
      if ( v27 >= v28 )
      {
        goto LABEL_27;
      }
    }
    if ( v30 )
    {
      goto LABEL_20;
    }
  }
LABEL_27:
  v37 = (CLinkedShader *)v24[5].lpVtbl;
  ppBlob = 0LL;
  Resource = CLinkedShader::CreateResource(v37, v63[0], (struct CD3DPixelShader **)&ppBlob);
  v40 = Resource;
  if ( Resource >= 0 )
  {
    v30 = ppBlob;
    v41 = ppBlob[10].lpVtbl;
    v42 = ppBlob + 9;
    v63[0] = (struct CD3DDevice *)&v24[4];
    if ( v41 == ppBlob[11].lpVtbl )
    {
      std::vector<IDeviceResourceNotify *>::_Emplace_reallocate<IDeviceResourceNotify * const &>(
        (const void **)&v42->lpVtbl,
        v41,
        v63);
    }
    else
    {
      v41->QueryInterface = (HRESULT (__stdcall *)(ID3D10Blob *, const IID *const, void **))&v24[4];
      v42[1].lpVtbl = (struct ID3D10BlobVtbl *)((char *)v42[1].lpVtbl + 8);
    }
    v43 = ((char *)v24[7].lpVtbl - (char *)v24[6].lpVtbl) >> 3;
    ppBlob = 0LL;
    *(_QWORD *)&v71 = 0LL;
    v63[0] = 0LL;
    *(_QWORD *)detail::vector_facade<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD3DPixelShader,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)&v24[6],
                 v43) = v30;
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)v63);
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)&v71);
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)&ppBlob);
    v20 = v40;
LABEL_20:
    *v65 = (unsigned int)v24[3].lpVtbl;
    *v66 = (struct ID3D11PixelShader *)v30[12].lpVtbl;
    return v20;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, Resource, 0x52u, 0LL);
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)&ppBlob);
  MilInstrumentationCheckHR_MaybeFailFast(v58, 0LL, 0, v40, 0x11u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(v59, 0LL, 0, v40, 0x79u, 0LL);
  return v40;
}
