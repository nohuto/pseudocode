/*
 * XREFs of ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callers:
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 * Callees:
 *     ??$_Find@W4ShaderLinkingArgument@@@?$_Hash@V?$_Umap_traits@W4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@V?$_Uhash_compare@W4ShaderLinkingArgument@@U?$hash@W4ShaderLinkingArgument@@@std@@U?$equal_to@W4ShaderLinkingArgument@@@3@@std@@V?$allocator@U?$pair@$$CBW4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBW4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@@std@@PEAX@1@AEBW4ShaderLinkingArgument@@_K@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ??1CShaderLinkingGraphBuilder@@QEAA@XZ
 *     ??A?$span@USamplerPresenceEntry@@$0?0@gsl@@QEBAAEAUSamplerPresenceEntry@@_K@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?DoesSamplerRequireConstantBufferData@@YA_NAEBUShaderLinkingSamplerDesc@@@Z
 *     ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?Link@CShaderLinkingGraphBuilder@@QEAAJAEBUSignatureParameter@1@PEAPEAUID3D10Blob@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     AppendLights
 *     AppendShaderBody
 *     DiscoverSamplers
 *     GetExpectedVertexShaderDesc
 *     HasWhiteNoise
 *     InitializeShaderLinkingInput
 *     LoadShaderBody
 *     McGenEventWrite_EventWriteTransfer
 *     PrepareSamplers
 *     UseFragmentsModuleNoRef
 */

__int64 __fastcall LinkShader(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, struct ID3D10Blob **a5)
{
  __int64 v7; // rdi
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  __int64 *v13; // r12
  unsigned int v14; // edi
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // r15d
  unsigned int v18; // r12d
  unsigned int v19; // r14d
  char v20; // al
  __int64 v21; // rdx
  bool v22; // al
  __int64 *v23; // r12
  char v24; // r15
  __int64 *i; // rbx
  _DWORD *v26; // r12
  __int64 ExpectedVertexShaderDesc; // rax
  VertexShaderDesc *v28; // r8
  signed __int32 v29; // eax
  __int64 v30; // rcx
  unsigned __int32 v31; // ebx
  signed __int32 v32; // eax
  __int64 v33; // rcx
  void *v34; // r14
  __int64 appended; // rax
  __int64 v36; // rax
  gsl::details *v37; // rcx
  signed __int32 v38; // eax
  gsl::details *v39; // rcx
  unsigned int v40; // r15d
  __int64 v41; // rsi
  __int64 v42; // r12
  struct ID3D11Module *v43; // r8
  signed __int32 ShaderBody; // eax
  __int64 v45; // rcx
  signed __int32 v46; // eax
  struct ID3D11Module *v47; // r8
  signed __int32 v48; // eax
  __int64 v49; // rcx
  signed __int32 v50; // eax
  const struct CShaderLinkingGraphBuilder::SignatureParameter *v51; // rdx
  __int64 v52; // rcx
  signed __int32 v53; // eax
  __int64 v54; // rcx
  signed __int32 v55; // eax
  __int64 v56; // rcx
  __int64 v57; // r8
  int v59; // ecx
  unsigned int v60; // eax
  signed __int32 v61; // eax
  __int64 v62; // rax
  signed __int32 v63; // eax
  __int64 v64; // rcx
  signed __int32 v65; // eax
  __int64 v66; // rcx
  signed __int32 v67; // eax
  __int64 v68; // rcx
  signed __int32 ConversionShader; // eax
  __int64 v70; // rcx
  signed __int32 v71; // eax
  __int64 v72; // rcx
  signed __int32 v73; // eax
  __int64 v74; // rcx
  bool v75; // zf
  char *v76; // rax
  signed __int32 v77; // eax
  __int64 v78; // rcx
  __int64 v79; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v80[8]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v81; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v82; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v83; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v84; // [rsp+60h] [rbp-A0h]
  __int64 v85; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v86; // [rsp+70h] [rbp-90h]
  _OWORD *v87; // [rsp+78h] [rbp-88h]
  _QWORD v88[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v89[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v90; // [rsp+A0h] [rbp-60h]
  struct ID3D10Blob **v91; // [rsp+A8h] [rbp-58h]
  struct ID3D11Linker *ppLinker[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v93[10]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v94; // [rsp+110h] [rbp+10h]
  __int128 v95; // [rsp+120h] [rbp+20h]
  __int128 v96; // [rsp+130h] [rbp+30h]
  __int128 v97; // [rsp+140h] [rbp+40h]
  const char *v98; // [rsp+150h] [rbp+50h] BYREF
  __int128 v99; // [rsp+160h] [rbp+60h]
  __int128 v100; // [rsp+170h] [rbp+70h]
  __int128 v101; // [rsp+180h] [rbp+80h]
  __int128 v102; // [rsp+190h] [rbp+90h] BYREF
  __int128 v103; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v104; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v105; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v106; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v107; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v108; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v109; // [rsp+200h] [rbp+100h] BYREF
  _OWORD v110[2]; // [rsp+210h] [rbp+110h] BYREF
  _EVENT_DATA_DESCRIPTOR v111; // [rsp+230h] [rbp+130h] BYREF
  _EVENT_DATA_DESCRIPTOR v112; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v113[2]; // [rsp+250h] [rbp+150h] BYREF
  char v114[16]; // [rsp+260h] [rbp+160h] BYREF
  __int64 *v115; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v116[12]; // [rsp+278h] [rbp+178h] BYREF
  char v117; // [rsp+284h] [rbp+184h]
  char v118; // [rsp+285h] [rbp+185h]

  v87 = a3;
  v91 = a5;
  v113[0] = a4;
  v7 = a2;
  v85 = a2;
  CShaderLinkingGraphBuilder::CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)ppLinker);
  v83 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SHADER_LINK_Start,
      v8,
      1u,
      &v111);
  }
  v9 = *a3;
  v88[1] = v110;
  v10 = 0;
  v81 = *(_DWORD *)(a1 + 48);
  v11 = (__int64 *)a3[1];
  memset(v110, 0, sizeof(v110));
  v88[0] = 4LL;
  v12 = v11;
  v13 = &v11[v9];
  v86 = v11;
  v90 = v9;
  v115 = v13;
  if ( v11 != v13 )
  {
    v14 = v81;
    do
    {
      v14 += *(_DWORD *)(*v12 + 48);
      v15 = DiscoverSamplers((_QWORD *)*v12, (gsl::details *)v88);
      if ( v10 <= v15 )
      {
        v10 = v15;
      }
      ++v12;
    }
    while ( v12 != v13 );
    v81 = v14;
    v7 = v85;
  }
  v16 = DiscoverSamplers((_QWORD *)a1, (gsl::details *)v88);
  if ( v10 <= v16 )
  {
    v10 = v16;
  }
  if ( *(_BYTE *)(v7 + 156) && v10 <= 2 )
  {
    v10 = 2;
  }
  v17 = 0;
  v18 = v10;
  v19 = 0;
  do
  {
    gsl::span<SamplerPresenceEntry,-1>::operator[]((gsl::details *)v88, v19);
    v20 = DoesSamplerRequireConstantBufferData((const struct ShaderLinkingSamplerDesc *)(v7 + 32LL * v19++));
    *(_BYTE *)(v21 + 2) = v20;
    if ( v20 )
    {
      v59 = v17;
      v60 = v19;
      ++v17;
      *(_DWORD *)(v21 + 4) = v59;
      if ( v18 > v19 )
      {
        v60 = v18;
      }
      v18 = v60;
    }
  }
  while ( v19 < 4 );
  v84 = v18;
  v22 = HasWhiteNoise(a1);
  v23 = v115;
  v24 = v22;
  if ( !v22 )
  {
    for ( i = v86; i != v23; ++i )
    {
      if ( HasWhiteNoise(*i) )
      {
        v24 = 1;
        break;
      }
    }
  }
  v26 = v87;
  v102 = *v87;
  ExpectedVertexShaderDesc = GetExpectedVertexShaderDesc(a1, &v102, v7, v10, v24);
  v28 = (VertexShaderDesc *)v113[0];
  *(_QWORD *)v113[0] = ExpectedVertexShaderDesc;
  v29 = InitializeShaderLinkingInput(ppLinker, *(_BYTE *)(a1 + 32), v28);
  v31 = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x50Fu, 0LL);
  }
  else
  {
    v32 = UseFragmentsModuleNoRef((__int64)ppLinker, v81, *(_BYTE *)(v7 + 156), (struct ID3D11Module **)&v85);
    v31 = v32;
    if ( v32 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0x510u, 0LL);
    }
    else
    {
      v34 = (void *)v85;
      if ( (v10 > 2 || v24)
        && (*(_QWORD *)&v94 = 3LL,
            WORD2(v115) = 258,
            LODWORD(v115) = 16843008,
            *((_QWORD *)&v94 + 1) = &v115,
            v103 = v94,
            v61 = CShaderLinkingGraphBuilder::AppendNode(
                    ppLinker,
                    v24 != 0 ? 12 : 259,
                    (__int64)word_18033C470,
                    v85,
                    (__int64)"DecodeTexcoord3",
                    &v103),
            v31 = v61,
            v61 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v61, 0x51Cu, 0LL);
      }
      else
      {
        *(_WORD *)v80 = 1;
        appended = std::_Fnv1a_append_bytes(v33, v80, 2uLL);
        v36 = std::_Hash<std::_Umap_traits<enum ShaderLinkingArgument,CShaderLinkingGraphBuilder::Node,std::_Uhash_compare<enum ShaderLinkingArgument,std::hash<enum ShaderLinkingArgument>,std::equal_to<enum ShaderLinkingArgument>>,std::allocator<std::pair<enum ShaderLinkingArgument const,CShaderLinkingGraphBuilder::Node>>,0>>::_Find<enum ShaderLinkingArgument>(
                v93,
                v80,
                appended);
        if ( v36 != v93[1] && *(_DWORD *)(v7 + 144) > 1u )
        {
          *(_QWORD *)&v95 = 1LL;
          *((_QWORD *)&v95 + 1) = &v82;
          v62 = *(_QWORD *)(v7 + 136);
          v104 = v95;
          v82 = 1;
          v63 = CShaderLinkingGraphBuilder::AppendNode(ppLinker, 1, (__int64)word_18033C470, (__int64)v34, v62, &v104);
          v31 = v63;
          if ( v63 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v64, 0LL, 0, v63, 0x528u, 0LL);
            goto LABEL_43;
          }
        }
        LOBYTE(v79) = 0;
        gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v89, v84);
        v89[1] = v110;
        if ( v89[0] == -1LL )
        {
          gsl::details::terminate(v37);
          __debugbreak();
        }
        v38 = PrepareSamplers((__int64)ppLinker, v7, (gsl::details *)v89);
        v31 = v38;
        if ( v38 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast((__int64)v39, 0LL, 0, v38, 0x535u, 0LL);
          goto LABEL_43;
        }
        v40 = 0;
        v41 = 0LL;
        if ( *v26 )
        {
          while ( 1 )
          {
            if ( (unsigned int)v41 >= v90 )
            {
              gsl::details::terminate(v39);
              JUMPOUT(0x1800BAF81LL);
            }
            _mm_lfence();
            v42 = v86[v41];
            v117 = v41 + 48;
            qmemcpy(v116, "BodyFragment", sizeof(v116));
            v118 = 0;
            Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v83);
            ShaderBody = LoadShaderBody((__int64)ppLinker, v42, v43, v40, (__int64)v116, (struct ID3D11Module **)&v83);
            v31 = ShaderBody;
            if ( ShaderBody < 0 )
            {
              break;
            }
            v34 = (void *)v85;
            v46 = AppendShaderBody(
                    ppLinker,
                    (unsigned __int16)v41 | 0x500u,
                    v42,
                    v7,
                    (__int64)v116,
                    v83,
                    (void *)v85,
                    &v79);
            v31 = v46;
            if ( v46 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast((__int64)v39, 0LL, 0, v46, 0x541u, 0LL);
              goto LABEL_43;
            }
            v40 += *(_DWORD *)(v42 + 48);
            v41 = (unsigned int)(v41 + 1);
            if ( (unsigned int)v41 >= *(_DWORD *)v87 )
            {
              goto LABEL_31;
            }
          }
          MilInstrumentationCheckHR_MaybeFailFast(v45, 0LL, 0, ShaderBody, 0x540u, 0LL);
        }
        else
        {
LABEL_31:
          Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v83);
          v48 = LoadShaderBody((__int64)ppLinker, a1, v47, v40, (__int64)word_18033C470, (struct ID3D11Module **)&v83);
          v31 = v48;
          if ( v48 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v49, 0LL, 0, v48, 0x547u, 0LL);
          }
          else
          {
            v50 = AppendShaderBody(ppLinker, 10, a1, v7, (__int64)word_18033C470, v83, v34, &v79);
            v31 = v50;
            if ( v50 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v52, 0LL, 0, v50, 0x548u, 0LL);
            }
            else
            {
              if ( *(_BYTE *)(v7 + 153) )
              {
                *(_QWORD *)&v101 = 5LL;
                *((_QWORD *)&v101 + 1) = &unk_180357410;
                v105 = v101;
                v65 = CShaderLinkingGraphBuilder::AppendNode(
                        ppLinker,
                        10,
                        (__int64)word_18033C470,
                        (__int64)v34,
                        (__int64)"ApplyPSClipPlanes",
                        &v105);
                v31 = v65;
                if ( v65 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v66, 0LL, 0, v65, 0x559u, 0LL);
                  goto LABEL_43;
                }
              }
              if ( *(_BYTE *)(v7 + 155) )
              {
                *(_QWORD *)&v96 = 2LL;
                *((_QWORD *)&v96 + 1) = "\n";
                v106 = v96;
                v53 = CShaderLinkingGraphBuilder::AppendNode(
                        ppLinker,
                        10,
                        (__int64)word_18033C470,
                        (__int64)v34,
                        (__int64)"AlphaMultiply",
                        &v106);
                v31 = v53;
                if ( v53 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v54, 0LL, 0, v53, 0x567u, 0LL);
                  goto LABEL_43;
                }
              }
              if ( !(_BYTE)v79 && *(_DWORD *)(v7 + 128) != -1 )
              {
                v67 = AppendLights(10, ppLinker, (_DWORD *)(v7 + 128), -1);
                v31 = v67;
                if ( v67 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v68, 0LL, 0, v67, 0x56Eu, 0LL);
                  goto LABEL_43;
                }
              }
              if ( *(_BYTE *)(v7 + 158) && *(_BYTE *)(v7 + 157) )
              {
                v98 = "NoOp";
                ConversionShader = ColorConversion::GetConversionShader(
                                     DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709,
                                     0,
                                     8,
                                     DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709,
                                     (struct ColorConversion::Shader *)&v98,
                                     0LL);
                v31 = ConversionShader;
                if ( ConversionShader < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, ConversionShader, 0x57Bu, 0LL);
                  goto LABEL_43;
                }
                *(_QWORD *)&v97 = 1LL;
                *((_QWORD *)&v97 + 1) = "\n";
                v107 = v97;
                v71 = CShaderLinkingGraphBuilder::AppendNode(
                        ppLinker,
                        10,
                        (__int64)word_18033C470,
                        (__int64)v34,
                        (__int64)v98,
                        &v107);
                v31 = v71;
                if ( v71 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v72, 0LL, 0, v71, 0x57Cu, 0LL);
                  goto LABEL_43;
                }
              }
              if ( *(_BYTE *)(v7 + 159)
                && (*(_QWORD *)&v99 = 1LL,
                    *((_QWORD *)&v99 + 1) = "\n",
                    v108 = v99,
                    v73 = CShaderLinkingGraphBuilder::AppendNode(
                            ppLinker,
                            10,
                            (__int64)word_18033C470,
                            (__int64)v34,
                            (__int64)"BoostSDRLuminance",
                            &v108),
                    v31 = v73,
                    v73 < 0) )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v74, 0LL, 0, v73, 0x583u, 0LL);
              }
              else
              {
                if ( !*(_BYTE *)(v7 + 152) )
                {
                  goto LABEL_41;
                }
                v75 = *(_BYTE *)(v7 + 158) == 0;
                *((_QWORD *)&v100 + 1) = &v81;
                v76 = (char *)v113;
                *(_QWORD *)&v100 = 1LL;
                if ( !v75 )
                {
                  v76 = v114;
                }
                strcpy((char *)v113, "MinBlend");
                strcpy(v114, "MinBlend_HDR");
                LOWORD(v81) = 10;
                v109 = v100;
                v77 = CShaderLinkingGraphBuilder::AppendNode(
                        ppLinker,
                        10,
                        (__int64)word_18033C470,
                        (__int64)v34,
                        (__int64)v76,
                        &v109);
                v31 = v77;
                if ( v77 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v78, 0LL, 0, v77, 0x58Du, 0LL);
                }
                else
                {
LABEL_41:
                  v55 = CShaderLinkingGraphBuilder::Link((CShaderLinkingGraphBuilder *)ppLinker, v51, v91);
                  v31 = v55;
                  if ( v55 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0x590u, 0LL);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_43:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SHADER_LINK_Stop,
      v57,
      1u,
      &v112);
  }
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v83);
  CShaderLinkingGraphBuilder::~CShaderLinkingGraphBuilder((CShaderLinkingGraphBuilder *)ppLinker);
  return v31;
}
