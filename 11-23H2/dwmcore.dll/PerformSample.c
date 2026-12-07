/*
 * XREFs of PerformSample
 * Callers:
 *     AppendShaderBody
 *     PrepareSamplers
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?CopyNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     AppendColorModifications
 *     ApplyTexcoordTransformations
 *     GetExtendModeDecoration
 */

__int64 __fastcall PerformSample(__int64 a1, __int64 a2, unsigned int a3, __int16 a4, __int16 a5, void *a6)
{
  __int16 v7; // r13
  _BYTE *v9; // rdi
  int v11; // r15d
  __int16 v12; // r15
  int appended; // eax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  unsigned __int8 v18; // si
  __int64 v19; // rdx
  gsl::details *v20; // rcx
  void *v21; // r12
  __int128 v23; // xmm0
  char v24; // cl
  char ExtendModeDecoration; // al
  char v26; // cl
  char v27; // r8
  char v28; // al
  __int64 v29; // xmm1_8
  DWORD v30; // r9d
  unsigned int v31; // [rsp+20h] [rbp-69h]
  __int16 v32; // [rsp+30h] [rbp-59h]
  __int128 v33; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v34[24]; // [rsp+50h] [rbp-39h] BYREF
  char v35; // [rsp+68h] [rbp-21h]
  unsigned __int8 v36; // [rsp+69h] [rbp-20h]
  char v37; // [rsp+6Ah] [rbp-1Fh]
  void *v38; // [rsp+70h] [rbp-19h] BYREF
  _WORD v39[4]; // [rsp+78h] [rbp-11h] BYREF

  v38 = a6;
  v7 = a3 | 0x300;
  v9 = (_BYTE *)(a2 + 32LL * a3);
  v32 = a3 | 0x400;
  if ( !v9[23] )
  {
    v11 = *(_DWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 80) = v11 + 1;
    v12 = v11 | 0x600;
    appended = CShaderLinkingGraphBuilder::CopyNode(a1, v12, a4);
    v15 = appended;
    if ( appended < 0 )
    {
      v31 = 683;
      goto LABEL_35;
    }
    v16 = ApplyTexcoordTransformations((_QWORD *)a1, a2, a3, v12, v38);
    v15 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x2B2u, 0LL);
      return v15;
    }
    v18 = a3 + 48;
    v39[0] = v12;
    v39[1] = v7;
    v39[2] = v32;
    if ( *(_BYTE *)(a2 + 156) )
    {
      qmemcpy(v34, "SampleCubeTexture", 17);
      *(_WORD *)&v34[17] = v18;
      goto LABEL_8;
    }
    if ( v9[21] )
    {
      v19 = 1LL;
      *(_WORD *)&v34[18] = v18;
      qmemcpy(v34, "MultiSampleTexture", 18);
      if ( v9[18] )
      {
        v24 = v9[16];
        if ( v24 )
        {
          ExtendModeDecoration = GetExtendModeDecoration(v24);
          v26 = v9[17];
          v34[19] = ExtendModeDecoration;
          v34[20] = GetExtendModeDecoration(v26);
          v19 = 2LL;
          v34[21] = v27;
        }
      }
LABEL_9:
      gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v33, v19);
      *((_QWORD *)&v33 + 1) = v39;
      if ( (_QWORD)v33 == -1LL )
      {
        gsl::details::terminate(v20);
        JUMPOUT(0x1800BA8F8LL);
      }
      v21 = v38;
      appended = CShaderLinkingGraphBuilder::AppendNode(
                   (_QWORD *)a1,
                   a5,
                   (__int64)word_18033C470,
                   (__int64)v38,
                   (__int64)v34,
                   &v33);
      v15 = appended;
      if ( appended < 0 )
      {
        v31 = 744;
        goto LABEL_35;
      }
      v15 = AppendColorModifications((_QWORD *)a1, (__int64)v9, a5, (__int64)v21);
      if ( (v15 & 0x80000000) != 0 )
      {
        v30 = v15;
        v31 = 745;
LABEL_36:
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v30, v31, 0LL);
        return v15;
      }
      if ( v9[18] )
      {
        if ( !v9[16] )
        {
          *(_QWORD *)&v33 = 3LL;
          *((_QWORD *)&v33 + 1) = &v38;
          LOWORD(v38) = a5;
          WORD1(v38) = v12;
          WORD2(v38) = v7;
          appended = CShaderLinkingGraphBuilder::AppendNode(
                       (_QWORD *)a1,
                       a5,
                       (__int64)word_18033C470,
                       (__int64)v21,
                       (__int64)"ClampTransparent",
                       &v33);
          v15 = appended;
          if ( appended < 0 )
          {
            v31 = 755;
            goto LABEL_35;
          }
        }
      }
      return v15;
    }
    if ( !v9[20] )
    {
      qmemcpy(v34, "SampleTexture", 13);
      *(_WORD *)&v34[13] = v18;
LABEL_8:
      v19 = 1LL;
      goto LABEL_9;
    }
    if ( v9[17] == 2 )
    {
      if ( v9[16] == 2 )
      {
        v23 = *(_OWORD *)"SampleWrappedTexture";
        *(_DWORD *)&v34[16] = *(_DWORD *)"ture";
        *(_WORD *)&v34[20] = v18;
LABEL_20:
        *(_OWORD *)v34 = v23;
        v19 = 3LL;
        goto LABEL_9;
      }
      v23 = *(_OWORD *)"SampleWrappedTextureVOnly";
      v28 = aSamplewrappedt[24];
      v29 = *(_QWORD *)"tureVOnly";
    }
    else
    {
      v23 = *(_OWORD *)"SampleWrappedTextureUOnly";
      v28 = aSamplewrappedt_0[24];
      v29 = *(_QWORD *)"tureUOnly";
    }
    *(_QWORD *)&v34[16] = v29;
    v35 = v28;
    v36 = v18;
    v37 = 0;
    goto LABEL_20;
  }
  appended = CShaderLinkingGraphBuilder::CopyNode(a1, a5, v7);
  v15 = appended;
  if ( appended < 0 )
  {
    v31 = 673;
LABEL_35:
    v30 = appended;
    goto LABEL_36;
  }
  return v15;
}
