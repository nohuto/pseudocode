/*
 * XREFs of ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ShaderLinkingSamplerDesc@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD3DConstantBuffer@@VCRenderingTechnique@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 *     ?GetColorChannelDepth@@YAIW4DXGI_FORMAT@@@Z
 *     ?GetLightsMask@CD3DBatchExecutionContext@@QEBAAEBVCLightsMask@@XZ
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetNoOpLightingConstantBuffers@CD3DBatchExecutionContext@@QEAAXXZ
 *     ?ToD3D11TextureAddressMode@ExtendMode@@YA?AW4D3D11_TEXTURE_ADDRESS_MODE@@W4Enum@1@@Z
 *     ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memcmp_0
 *     memset_0
 */

__int64 __fastcall CBrushRenderingEffect::SetStateOnDevice(
        CBrushRenderingEffect *this,
        struct CD3DBatchExecutionContext *a2,
        unsigned int *a3)
{
  struct CD3DDevice *v3; // r15
  CD3DBatchExecutionContext *v4; // r14
  __int64 v5; // r13
  __int64 v7; // rax
  struct ID3D11PixelShader *v8; // rbx
  ShaderLinkingSamplerDesc *v9; // rdi
  __int64 v10; // rsi
  bool v11; // zf
  __int64 v12; // rax
  int *v13; // rax
  __int64 v14; // r8
  float v15; // xmm7_4
  __int64 v16; // rax
  unsigned int v17; // edi
  int v18; // esi
  __int64 v19; // r13
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, char *); // rcx
  __int64 v23; // rax
  __int64 v24; // xmm0_8
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rcx
  char *v28; // r8
  __int64 v29; // rcx
  char *v30; // rdi
  const char *v31; // rax
  char v32; // r15
  __int64 v33; // rdx
  __int64 v34; // rcx
  int ColorChannelDepth; // r14d
  __int64 v36; // r8
  __int64 v37; // rcx
  signed __int32 v38; // edi
  __int64 v39; // rax
  __int128 v40; // xmm0
  __int64 v41; // rdi
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rcx
  unsigned int *v45; // rcx
  float v46; // xmm1_4
  __int64 v47; // r8
  __int16 v48; // ax
  char v49; // dl
  float *v50; // r14
  __int64 v51; // r15
  __int64 v52; // rcx
  float v53; // xmm0_4
  char v54; // r8
  char v55; // al
  bool v56; // al
  __int64 v57; // rdi
  signed __int32 Shaders; // eax
  __int64 v59; // rcx
  int v60; // ecx
  unsigned int v61; // r14d
  void (__fastcall *v62)(__int64, __int64, _QWORD, _QWORD); // rsi
  __int64 v63; // r8
  __int64 v64; // rdx
  _DWORD *v65; // rax
  __int64 v66; // rdi
  __int64 v67; // rbx
  __int64 v68; // r15
  struct ID3D11PixelShaderVtbl *lpVtbl; // rcx
  signed __int32 ResourceNoRef; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  DWORD v74; // esi
  signed __int32 updated; // eax
  __int64 v76; // rcx
  __int64 v77; // rcx
  CD3DBatchExecutionContext *v78; // rsi
  __int64 v80; // rdx
  __int64 (__fastcall ***v81)(_QWORD, char *); // rcx
  __int64 v82; // rax
  __int64 (__fastcall ***v83)(_QWORD, char *); // rcx
  int v84; // eax
  int v85; // eax
  int v86; // eax
  __int64 v87; // r8
  char v88; // cl
  int v89; // eax
  __int64 *v90; // rcx
  __int64 v91; // rax
  signed __int32 v92; // eax
  __int64 v93; // rcx
  DWORD v94; // r14d
  __int64 v95; // rcx
  __int64 v96; // rcx
  unsigned int v97[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct ID3D11PixelShaderVtbl *v98; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v99; // [rsp+48h] [rbp-C0h]
  __int16 v100; // [rsp+58h] [rbp-B0h]
  __int16 v101; // [rsp+68h] [rbp-A0h]
  struct ID3D11PixelShader *v102; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v103; // [rsp+80h] [rbp-88h] BYREF
  __int16 v104; // [rsp+88h] [rbp-80h]
  __int64 v105; // [rsp+98h] [rbp-70h]
  struct CD3DDevice *v106; // [rsp+A0h] [rbp-68h]
  CD3DBatchExecutionContext *v107; // [rsp+A8h] [rbp-60h]
  __int128 v108; // [rsp+B0h] [rbp-58h]
  __int64 v109; // [rsp+C0h] [rbp-48h]
  unsigned int *v110; // [rsp+C8h] [rbp-40h]
  enum DXGI_FORMAT v111[2]; // [rsp+D0h] [rbp-38h]
  int v112; // [rsp+D8h] [rbp-30h]
  _DWORD v113[3]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v114; // [rsp+ECh] [rbp-1Ch]
  int v115; // [rsp+F4h] [rbp-14h]
  int v116; // [rsp+F8h] [rbp-10h]
  __int128 v117; // [rsp+FCh] [rbp-Ch]
  int v118; // [rsp+10Ch] [rbp+4h]
  int v119; // [rsp+110h] [rbp+8h]
  _OWORD v120[8]; // [rsp+118h] [rbp+10h] BYREF
  int v121; // [rsp+198h] [rbp+90h]
  const char *v122; // [rsp+1A0h] [rbp+98h]
  int v123; // [rsp+1A8h] [rbp+A0h]
  __int128 v124; // [rsp+1B0h] [rbp+A8h]
  char v125[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v126[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v127[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v128[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v129[4]; // [rsp+218h] [rbp+110h] BYREF

  v3 = (struct CD3DDevice *)*((_QWORD *)a2 + 1);
  v4 = a2;
  v5 = *((_QWORD *)a2 + 2);
  v7 = *((_QWORD *)a2 + 4);
  v110 = a3;
  v8 = 0LL;
  v107 = a2;
  v106 = v3;
  v109 = v5;
  v105 = v7;
  v102 = 0LL;
  memset_0(v120, 0, sizeof(v120));
  v9 = (ShaderLinkingSamplerDesc *)v120;
  v10 = 4LL;
  do
  {
    ShaderLinkingSamplerDesc::ShaderLinkingSamplerDesc(v9);
    v9 = (ShaderLinkingSamplerDesc *)((char *)v9 + 32);
    --v10;
  }
  while ( v10 );
  v121 = -1;
  v11 = *((_DWORD *)v4 + 30) == 1;
  v122 = "NoOp";
  v123 = 0;
  v124 = 0LL;
  if ( v11 )
  {
    WORD3(v124) = 257;
  }
  else
  {
    WORD3(v124) = 0;
  }
  v11 = *((_DWORD *)v4 + 16) == 22;
  BYTE5(v124) = 1;
  LOBYTE(v124) = v11;
  v12 = *((_QWORD *)v4 + 6);
  if ( v12 )
  {
    v13 = (int *)(v12 + 16);
  }
  else
  {
    if ( __TSS0__1__NoLights_CLightsMask__SAAEBV2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                       + (unsigned int)tls_index)
                                                                     + 4LL) )
    {
      Init_thread_header(&__TSS0__1__NoLights_CLightsMask__SAAEBV2_XZ_4HA);
      if ( __TSS0__1__NoLights_CLightsMask__SAAEBV2_XZ_4HA == -1 )
      {
        `CLightsMask::NoLights'::`2'::noLights = -1;
        Init_thread_footer(&__TSS0__1__NoLights_CLightsMask__SAAEBV2_XZ_4HA);
      }
    }
    v13 = &`CLightsMask::NoLights'::`2'::noLights;
  }
  v14 = v105;
  v15 = *(float *)&FLOAT_1_0;
  v121 = *v13;
  LOWORD(v97[1]) = 257;
  BYTE1(v124) = *(_BYTE *)(v105 + 368);
  v16 = *((_QWORD *)this + 2);
  BYTE2(v97[1]) = 1;
  v97[0] = 0;
  v17 = *(_DWORD *)(v16 + 76);
  LODWORD(v98) = v17;
  if ( v17 )
  {
    v18 = v112;
    v19 = 0LL;
    while ( 1 )
    {
      v20 = (__int64 *)*((_QWORD *)this + 3 * v19 + 4);
      if ( !v20 )
      {
        v128[v19] = 0LL;
        v41 = 2 * v19;
        v45 = &v97[1];
        v129[v19] = 0LL;
        BYTE7(v120[2 * v19 + 1]) = 1;
        goto LABEL_39;
      }
      v21 = *v20;
      v103 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 **))(v21 + 48))(v20, *((_QWORD *)v4 + 14), &v103) < 0 )
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v103);
        v26 = 0LL;
      }
      else
      {
        v22 = (__int64 (__fastcall ***)(_QWORD, char *))((char *)v103 + *(int *)(v103[1] + 12) + 8);
        v23 = (**v22)(v22, v125);
        v24 = *(_QWORD *)v23;
        v18 = *(_DWORD *)(v23 + 8);
        v25 = *v103;
        *(_QWORD *)v111 = v24;
        v26 = (*(__int64 (__fastcall **)(__int64 *))(v25 + 8))(v103);
        if ( v103 )
        {
          v27 = (__int64)v103 + *(int *)(v103[1] + 4) + 8;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
      }
      v28 = (char *)this + 2 * v19;
      v128[v19] = v26;
      v99 = *(_WORD *)&v28[v19 + 120];
      v29 = (unsigned __int8)v28[v19 + 122] + 4 * (HIBYTE(v99) + 4 * (unsigned int)(unsigned __int8)v99);
      v30 = (char *)v3 + 8 * v29;
      if ( !*((_QWORD *)v30 + 229) )
      {
        v104 = *(_WORD *)&v28[v19 + 120];
        if ( HIBYTE(v104) && v28[v19 + 122] )
        {
          v84 = 37120;
        }
        else
        {
          v84 = 37632;
        }
        if ( *((_DWORD *)v3 + 146) < v84 )
        {
          v94 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, 0x80070057, 0xC24u, 0LL);
          goto LABEL_142;
        }
        v100 = *(_WORD *)&v28[v19 + 120];
        if ( (_BYTE)v100 )
        {
          v85 = 21;
        }
        else
        {
          v85 = 0;
        }
        v113[0] = v85;
        v86 = ExtendMode::ToD3D11TextureAddressMode(SHIBYTE(v100));
        v88 = *(_BYTE *)(v87 + v19 + 122);
        v113[1] = v86;
        v89 = ExtendMode::ToD3D11TextureAddressMode(v88);
        v90 = (__int64 *)*((_QWORD *)v3 + 69);
        v113[2] = v89;
        v114 = 3LL;
        v115 = 1;
        v116 = 8;
        v117 = 0LL;
        v118 = 0;
        v119 = 2139095039;
        v91 = *v90;
        *((_QWORD *)v30 + 229) = 0LL;
        v92 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, char *))(v91 + 184))(v90, v113, v30 + 1832);
        v94 = v92;
        if ( v92 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v93, 0LL, 0, v92, 0xC29u, 0LL);
LABEL_142:
          v38 = v94;
          MilInstrumentationCheckHR_MaybeFailFast(v95, 0LL, 0, v94, 0x6Bu, 0LL);
          goto LABEL_81;
        }
      }
      v129[v19] = *((_QWORD *)v30 + 229);
      DWORD2(v108) = 0;
      *(_QWORD *)&v108 = "NoOp";
      v31 = (const char *)&unk_18033C510;
      while ( *(_DWORD *)v31 != v18 )
      {
        v31 += 4;
        if ( v31 == "NoOp" )
        {
          goto LABEL_20;
        }
      }
      if ( v31 == "NoOp" )
      {
LABEL_20:
        v32 = 0;
        goto LABEL_21;
      }
      v32 = 1;
LABEL_21:
      ColorChannelDepth = GetColorChannelDepth(v111[0]);
      v36 = 3 * (v19 + 1);
      if ( *((_BYTE *)this + 24 * v19 + 40) )
      {
        break;
      }
      v37 = *((_QWORD *)this + 3 * v19 + 3);
      if ( v37 )
      {
        v33 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
        v36 = 3 * (v19 + 1);
      }
      else
      {
        v80 = *((_QWORD *)this + 3 * v19 + 4);
        v81 = (__int64 (__fastcall ***)(_QWORD, char *))(v80 + 8 + *(int *)(*(_QWORD *)(v80 + 8) + 8LL));
        v82 = (**v81)(v81, v126);
        v36 = 3 * (v19 + 1);
        if ( *(_DWORD *)(v82 + 4) == 3 )
        {
          break;
        }
        LOBYTE(v33) = 0;
      }
LABEL_24:
      v38 = -2003292288;
      if ( v18 )
      {
        switch ( v18 )
        {
          case 1:
            v39 = 2LL;
            goto LABEL_26;
          case 2:
            if ( ColorChannelDepth == 8 )
            {
              v39 = 20LL;
              goto LABEL_26;
            }
            if ( ColorChannelDepth != 10 )
            {
              goto LABEL_139;
            }
LABEL_130:
            v39 = 28LL;
            goto LABEL_26;
          case 3:
            goto LABEL_130;
          case 12:
            v39 = 16LL;
            goto LABEL_26;
          case 14:
            v39 = 40LL;
            goto LABEL_26;
          case 17:
            v39 = 12LL;
            goto LABEL_26;
          case 20:
            if ( ColorChannelDepth == 8 )
            {
              v39 = 24LL;
              goto LABEL_26;
            }
            if ( ColorChannelDepth == 10 )
            {
              v39 = 32LL;
              goto LABEL_26;
            }
LABEL_139:
            v40 = v108;
            break;
          case 21:
            v39 = 36LL;
            goto LABEL_26;
          default:
            goto LABEL_139;
        }
      }
      else
      {
        v39 = 0LL;
LABEL_26:
        v38 = 0;
        if ( (_BYTE)v33 )
        {
          v39 = (unsigned int)(v39 + 1);
        }
        v40 = *((_OWORD *)&ColorConversion::g_rgShaders + v39);
        v108 = v40;
      }
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v38, 0x76u, 0LL);
        goto LABEL_81;
      }
      v41 = 2 * v19;
      if ( DWORD2(v108) > 1 )
      {
        v120[2 * v19] = v40;
      }
      BYTE9(v120[2 * v19 + 1]) = v32;
      if ( *((_BYTE *)this + 8 * v36 + 16) )
      {
        goto LABEL_140;
      }
      v42 = *((_QWORD *)this + v36);
      if ( v42 )
      {
        v43 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, IMAGE_DOS_HEADER *))(*(_QWORD *)v42 + 8LL))(
                v42,
                v33,
                v36,
                &_ImageBase);
        goto LABEL_35;
      }
      v83 = (__int64 (__fastcall ***)(_QWORD, char *))(*((_QWORD *)this + v36 + 1)
                                                     + 8LL
                                                     + *(int *)(*(_QWORD *)(*((_QWORD *)this + v36 + 1) + 8LL) + 8LL));
      if ( *(_DWORD *)((**v83)(v83, v127) + 4) == 3 )
      {
LABEL_140:
        v43 = 1;
      }
      else
      {
        v43 = 0;
      }
LABEL_35:
      v44 = v97[0] + 40LL;
      BYTE8(v120[2 * v19 + 1]) = v43;
      BYTE6(v120[2 * v19 + 1]) = *((_BYTE *)this + v19 + 264);
      v45 = (unsigned int *)((char *)this + 2 * v44 + v44);
      if ( *((_BYTE *)this + v19 + 260) )
      {
        v46 = 0.0;
      }
      else
      {
        v46 = *(float *)&FLOAT_1_0;
      }
      v47 = v105;
      if ( *(float *)(v105 + 4 * v19 + 272) != v46 )
      {
        *(_BYTE *)(v105 + 168) = 1;
        *(float *)(v47 + 4 * v19 + 272) = v46;
      }
LABEL_39:
      v48 = *(_WORD *)v45;
      v49 = *((_BYTE *)v45 + 2);
      v50 = (float *)((char *)this + v41 * 16 + 132);
      v51 = *((_QWORD *)this + 2);
      v52 = 44 * v19;
      v101 = v48;
      if ( BYTE7(v120[v41 + 1]) )
      {
        goto LABEL_52;
      }
      v53 = *v50;
      v54 = v101;
      BYTE3(v120[v41 + 1]) = *(_BYTE *)(v52 + v51 + 95);
      if ( (v53 != 0.0 || v50[1] != 0.0 || v50[2] != 0.0 || v50[3] != 0.0)
        && (*(_BYTE *)(v52 + v51 + 94) || BYTE6(v120[v41 + 1])) )
      {
        BYTE2(v120[v41 + 1]) = 1;
        if ( BYTE6(v120[v41 + 1]) )
        {
          v55 = HIBYTE(v101);
          LOBYTE(v120[v41 + 1]) = HIBYTE(v101);
        }
        else
        {
          v55 = *(_BYTE *)(v52 + v51 + 92);
          LOBYTE(v120[v41 + 1]) = v55;
          v49 = *(_BYTE *)(v52 + v51 + 93);
        }
        BYTE1(v120[v41 + 1]) = v49;
        v56 = v54 && (v55 == 2 || v49 == 2);
        BYTE4(v120[v41 + 1]) = v56;
      }
      if ( !BYTE4(v120[v41 + 1]) )
      {
        BYTE5(v120[v41 + 1]) = v54 == 2;
      }
      if ( BYTE2(v120[v41 + 1]) || BYTE3(v120[v41 + 1]) )
      {
LABEL_52:
        v57 = v52 + v51;
        if ( memcmp_0((const void *)(v52 + v51 + 96), v50, 0x20uLL) )
        {
          *(_OWORD *)(v57 + 96) = *(_OWORD *)v50;
          *(_OWORD *)(v57 + 112) = *((_OWORD *)v50 + 1);
          *(_BYTE *)(v51 + 280) = 1;
        }
      }
      ++v19;
      v17 = (unsigned int)v98;
      v3 = v106;
      if ( ++v97[0] >= (unsigned int)v98 )
      {
        v5 = v109;
        v14 = v105;
        goto LABEL_56;
      }
      v4 = v107;
    }
    LOBYTE(v33) = 1;
    goto LABEL_24;
  }
LABEL_56:
  if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 80LL) & 0x10) == 0 || v17 >= 4 )
  {
    v15 = 0.0;
  }
  if ( *(float *)(v14 + 192) != v15 )
  {
    *(float *)(v14 + 192) = v15;
    *(_BYTE *)(v14 + 168) = 1;
  }
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, v17, v128);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, v17, v129);
  Shaders = CRenderingTechnique::GetShaders(
              *((CRenderingTechnique **)this + 2),
              v3,
              (const struct ShaderLinkingConfig *)v120,
              v97,
              &v102);
  v38 = Shaders;
  if ( Shaders < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v59, 0LL, 0, Shaders, 0xACu, 0LL);
    v8 = v102;
    goto LABEL_81;
  }
  v60 = 0;
  v61 = v97[0];
  v62 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 88LL);
  if ( *((int *)v3 + 382) <= 0 )
  {
    goto LABEL_65;
  }
  v63 = *((int *)v3 + 382);
  v64 = 0LL;
  v65 = (_DWORD *)*((_QWORD *)v3 + 189);
  while ( *v65 != v97[0] )
  {
    ++v60;
    ++v64;
    ++v65;
    if ( v64 >= v63 )
    {
      goto LABEL_65;
    }
  }
  if ( v60 == -1 || (v67 = *(_QWORD *)(*((_QWORD *)v3 + 190) + 8LL * v60)) == 0 )
  {
LABEL_65:
    v66 = 0LL;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v67 + 8LL))(
      *(_QWORD *)(*((_QWORD *)v3 + 190) + 8LL * v60),
      v64,
      v63);
    v66 = v67;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  v62(v5, v66, 0LL, 0LL);
  v8 = v102;
  (*(void (__fastcall **)(__int64, struct ID3D11PixelShader *, _QWORD, _QWORD))(*(_QWORD *)v5 + 72LL))(
    v5,
    v102,
    0LL,
    0LL);
  v68 = *((_QWORD *)this + 2);
  v98 = 0LL;
  lpVtbl = 0LL;
  if ( *(_DWORD *)(v68 + 72) || *(_DWORD *)(v68 + 264) )
  {
    v102 = 0LL;
    ResourceNoRef = CDeviceResourceTable<CD3DConstantBuffer,CRenderingTechnique>::FindOrCreateResourceNoRef(
                      (_RTL_CRITICAL_SECTION *)(v68 + 16),
                      v106,
                      (struct CD3DConstantBuffer **)&v102);
    v74 = ResourceNoRef;
    v38 = ResourceNoRef;
    if ( ResourceNoRef < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v72, 0LL, 0, ResourceNoRef, 0x1D8u, 0LL);
    }
    else
    {
      updated = CRenderingTechnique::UpdateConstantBuffers((CRenderingTechnique *)v68, v71, v73);
      v74 = updated;
      v38 = updated;
      if ( updated >= 0 )
      {
        lpVtbl = v102[12].lpVtbl;
        goto LABEL_73;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v76, 0LL, 0, updated, 0x1DAu, 0LL);
    }
    MilInstrumentationCheckHR_MaybeFailFast(v96, 0LL, 0, v74, 0xB4u, 0LL);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v98);
    goto LABEL_81;
  }
LABEL_73:
  v98 = lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct ID3D11PixelShaderVtbl *))lpVtbl->QueryInterface + 1))(lpVtbl);
    lpVtbl = v98;
  }
  v38 = 0;
  if ( lpVtbl )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, struct ID3D11PixelShaderVtbl **))(*(_QWORD *)v5 + 128LL))(
      v5,
      0LL,
      1LL,
      &v98);
    v77 = (__int64)v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    }
  }
  v78 = v107;
  if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 80LL) & 2) != 0
    && *(_DWORD *)CD3DBatchExecutionContext::GetLightsMask(v107) == -1
    || (*(_DWORD *)(*((_QWORD *)this + 2) + 80LL) & 4) != 0 )
  {
    CD3DBatchExecutionContext::SetNoOpLightingConstantBuffers(v78);
  }
  *v110 = v61;
LABEL_81:
  if ( v8 )
  {
    ((void (__fastcall *)(struct ID3D11PixelShader *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v38;
}
