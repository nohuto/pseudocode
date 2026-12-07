/*
 * XREFs of AppendLights
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     AppendShaderBody
 * Callees:
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?CreateNodeFromOutputArgument@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@0H@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     LinkLightShader
 */

__int64 __fastcall AppendLights(__int16 a1, _DWORD *a2, _DWORD *a3, int a4)
{
  struct ID3D11Module *v4; // rax
  HRESULT v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  HRESULT (__stdcall *CreateInstance)(ID3D11Module *, LPCSTR, struct ID3D11ModuleInstance **); // rbx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  int v18; // esi
  int v19; // eax
  __int16 v20; // si
  signed __int32 NodeFromOutputArgument; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  __int64 v24; // rcx
  __int16 v25; // r14
  signed __int32 v26; // eax
  __int64 v27; // rcx
  signed __int32 appended; // eax
  __int64 v30; // rcx
  signed __int32 v31; // eax
  __int64 v32; // rcx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  int v35; // r14d
  signed __int32 v36; // eax
  __int64 v37; // rcx
  _WORD v38[8]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v39; // [rsp+40h] [rbp-20h] BYREF
  __int128 v40; // [rsp+50h] [rbp-10h] BYREF
  __int16 v41; // [rsp+90h] [rbp+30h] BYREF

  v41 = a1;
  v4 = ppModule;
  if ( !ppModule )
  {
    v8 = D3DLoadModule(&unk_1802DF340, 0xEE3DuLL, &ppModule);
    v10 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x404u, 0LL);
      return v10;
    }
    v4 = ppModule;
  }
  *(_QWORD *)&v39 = 0LL;
  CreateInstance = v4->lpVtbl->CreateInstance;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
  v12 = ((__int64 (__fastcall *)(struct ID3D11Module *, const char *, __int128 *))CreateInstance)(
          ppModule,
          word_18033C470,
          &v39);
  v10 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x40Au, 0LL);
    goto LABEL_30;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v39 + 24LL))(v39, 1LL, 1LL);
  v10 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x410u, 0LL);
    goto LABEL_30;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a2 + 32LL))(*(_QWORD *)a2, v39);
  v10 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x412u, 0LL);
LABEL_30:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
    return v10;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
  v18 = a2[20];
  v19 = v18 + 1;
  v20 = v18 | 0x600;
  a2[20] = v19;
  if ( a4 < 0 )
  {
    *((_QWORD *)&v39 + 1) = &v41;
    *(_QWORD *)&v39 = 1LL;
    v40 = v39;
    appended = CShaderLinkingGraphBuilder::AppendNode(
                 a2,
                 v20,
                 (__int64)word_18033C470,
                 (__int64)ppModule,
                 (__int64)"UnPremultiplyForLighting",
                 &v40);
    v10 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, appended, 0x41Cu, 0LL);
    }
    else
    {
      *((_QWORD *)&v39 + 1) = v38;
      *(_QWORD *)&v39 = 1LL;
      v38[0] = v20;
      v40 = v39;
      v31 = LinkLightShader((__int64)a2, a3, (__int64)ppModule, (unsigned __int64 *)&v40, 0, (__int16 *)&v39);
      v10 = v31;
      if ( v31 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v31, 0x429u, 0LL);
      }
      else
      {
        *((_QWORD *)&v40 + 1) = &v39;
        *(_QWORD *)&v40 = 2LL;
        WORD1(v39) = v41;
        v33 = CShaderLinkingGraphBuilder::AppendNode(
                a2,
                v41,
                (__int64)word_18033C470,
                (__int64)ppModule,
                (__int64)"PostLightingLib",
                &v40);
        v10 = v33;
        if ( v33 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v33, 0x430u, 0LL);
        }
      }
    }
  }
  else
  {
    NodeFromOutputArgument = CShaderLinkingGraphBuilder::CreateNodeFromOutputArgument((__int64)a2, v20, v41, a4);
    v10 = NodeFromOutputArgument;
    if ( NodeFromOutputArgument < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, NodeFromOutputArgument, 0x436u, 0LL);
      return v10;
    }
    if ( *a3 == -1 )
    {
      v35 = a2[20];
      v40 = 0uLL;
      a2[20] = v35 + 1;
      v25 = v35 | 0x600;
      v36 = CShaderLinkingGraphBuilder::AppendNode(
              a2,
              v25,
              (__int64)word_18033C470,
              (__int64)ppModule,
              (__int64)"NoLightAccumulator",
              &v40);
      v10 = v36;
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0x44Bu, 0LL);
        return v10;
      }
    }
    else
    {
      v38[0] = v41;
      *((_QWORD *)&v40 + 1) = v38;
      *(_QWORD *)&v40 = 2LL;
      v38[1] = v20;
      v23 = LinkLightShader((__int64)a2, a3, (__int64)ppModule, (unsigned __int64 *)&v40, 1, (__int16 *)&v39);
      v10 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v23, 0x445u, 0LL);
        return v10;
      }
      v25 = v39;
    }
    *((_QWORD *)&v40 + 1) = &v39;
    *(_QWORD *)&v40 = 2LL;
    LOWORD(v39) = v25;
    WORD1(v39) = v20;
    v26 = CShaderLinkingGraphBuilder::AppendNode(
            a2,
            v41,
            (__int64)word_18033C470,
            (__int64)ppModule,
            (__int64)"PostSceneLightingEffectLib",
            &v40);
    v10 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0x452u, 0LL);
    }
  }
  return v10;
}
